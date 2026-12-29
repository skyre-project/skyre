// name: BSPlatform::ModDetails::RelatedMods  // src: GUESS (confidence: low) (sub_141287110 makes the mod menu's records with it)
// Makes the game's record of a mod together with those of the mods that belong to it. These are looked up by their numbers in a list.
#include <string.h>
#include "bs_mod_records.h"

namespace {
struct ServerModWithParts : ServerMod {
    bnet::SmallVector<bnet::FixedString<0x50>, 1> parts;  // 1598  the numbers of the mods
};
static_assert(offsetof(ServerModWithParts, parts) == 0x1598, "ServerModWithParts layout");
struct ServerMods {
    const ServerMod* first;             // 00
    size_t count;                       // 08
    __forceinline const ServerMod* End() const { return first + count; }
};
struct ModWithParts : ModRecord {
    BSString name;                      // 150
    msvc::Vector<ModRecord> parts;      // 160
};
static_assert(offsetof(ModWithParts, name) == 0x150 && offsetof(ModWithParts, parts) == 0x160, "ModWithParts layout");
}

extern "C" ModRecord* BSPlatform_CatalogItem_ctor_f1c60(ModRecord* self, const ServerMod* mod);  // 1412f1c60: constructor
extern "C" ModRecord* BSPlatform_CatalogItem_ctor(ModRecord* self, ModRecord* other);  // 141288a20: move constructor
extern "C" ModRecord* std_vector_Emplace_reallocate_87a60(msvc::Vector<ModRecord>* self, ModRecord* place, ModRecord* record);  // 141287a60: _Emplace_reallocate
extern "C" void std_vector_Reallocate_89c30(msvc::Vector<ModRecord>* self, size_t capacity);  // 141289c30: _Reallocate
extern "C" void std_vector_Xlen_8a6f0();  // 14128a6f0: _Xlen
extern "C" void std_vector_Tidy_8a250(ModNames* self);  // 14128a250: these three: ~vector
extern "C" void std_vector_Tidy_89fb0(msvc::Vector<ModPrice>* self);  // 141289fb0
extern "C" void std_vector_dtor_8a130(msvc::Vector<ModEvent>* self);  // 14128a130

namespace {
__forceinline void Destroy(ModRecord* self) {
    std_vector_Tidy_8a250(&self->names);
    std_vector_Tidy_89fb0(&self->prices);
    std_vector_dtor_8a130(&self->events);
    FreeBlockAndNull(&self->unk0D0);
    FreeBlockAndNull(&self->unk0C0);
    FreeBlockAndNull(&self->unk0B0);
    self->unk088.Tidy();
    FreeBlockAndNull(&self->unk078);
    for (int i = 2; i >= 0; --i) self->settings[i].Tidy();
    FreeBlockAndNull(&self->contentId);
}

__forceinline const ServerMod* Find(const ServerMods* mods, const char* contentId) {
    const ServerMod* mod = mods->first;
    while (mod != mods->End() && _stricmp(contentId, mod->contentId.Get()) != 0) ++mod;
    return mod;
}
}

extern "C" ModWithParts* sub_141286db0(ModWithParts* self, const char* name, const ServerModWithParts* mod, const ServerMods* mods) {
    BSPlatform_CatalogItem_ctor_f1c60(self, mod);
    Construct(&self->name, name);
    SetEmpty(&self->parts);
    const bnet::FixedString<0x50>* part = mod->parts.IsInline() ? mod->parts.inlineItems : mod->parts.first;
    const size_t count = mod->parts.size;
    Reserve(&self->parts, count, std_vector_Xlen_8a6f0, std_vector_Reallocate_89c30);
    for (const auto* const end = part + count; part != end; ++part) {
        const ServerMod* const found = Find(mods, part->Get());
        if (found == mods->End())
            continue;
        ModRecord memory;
        ModRecord* const added = BSPlatform_CatalogItem_ctor_f1c60(&memory, found);
        if (self->parts.endOfBlock != self->parts.last) {
            BSPlatform_CatalogItem_ctor(self->parts.last, added);
            ++self->parts.last;
        } else {
            std_vector_Emplace_reallocate_87a60(&self->parts, self->parts.last, added);
        }
        Destroy(&memory);
    }
    return self;
}
