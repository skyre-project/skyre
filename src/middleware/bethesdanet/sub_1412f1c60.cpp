// name: BSPlatform::CatalogItem::CatalogItem  // src: GUESS (confidence: medium) (builds the game's item from the library's: longname, shortname, description, prices with currency, fulfillments)
// Makes the game's record of a mod from what the server says. If there are several prices, the lowest one comes first, and the mod counts as
// discounted if the next one differs.
#include <string.h>
#include "bs_mod_records.h"

namespace {
struct ByPrice {};  // the comparison for the sort; it has no state
}

extern "C" int sub_1412b4ae0(int state);
extern "C" void BSPlatform_CatalogItem_GetLocalizedText(ModRecord* self, const ServerMod* mod, const char* name, const char* defaultValue, msvc::String* result);  // 1412f2690: GetSetting
extern "C" bool sub_141286ae0(const char* platform);  // events of this platform are wanted
extern "C" ModEvent* sub_141380a20(ModEvent* self, const ServerEvent* event);  // constructor
extern "C" void BSPlatform_CatalogPrice_ctor(msvc::Vector<ModEvent>* list, ModEvent* self, ModEvent* other);  // 1412f3fa0: move constructor
extern "C" ModEvent* std_vector_Emplace_reallocate_f2c10(msvc::Vector<ModEvent>* self, ModEvent* place, ModEvent* event);  // 1412f2c10: _Emplace_reallocate
extern "C" void std_vector_Reallocate_f4850(msvc::Vector<ModEvent>* self, size_t capacity);  // 1412f4850: _Reallocate
extern "C" void std_vector_Xlen_8a710();  // 14128a710: _Xlen
extern "C" void std_vector_Tidy_8a250(ModNames* self);  // 14128a250: ~vector
extern "C" ModPrice* sub_141380e50(ModPrice* self, const ServerPrice* price);  // constructor
extern "C" ModPrice* BSPlatform_CatalogFulfillment_ctor(ModPrice* self, const ModPrice* other);  // 1412f4160: copy constructor
extern "C" ModPrice* BSPlatform_CatalogFulfillment_assign(ModPrice* self, const ModPrice* other);  // 1412f42f0: copy assignment
extern "C" ModPrice* std_Move_backward_0x58(ModPrice* first, ModPrice* last, ModPrice* toEnd);  // 1412f33a0: _Move_backward
extern "C" ModPrice* std_vector_Emplace_reallocate_f2a80(msvc::Vector<ModPrice>* self, ModPrice* place, const ModPrice* price);  // 1412f2a80: _Emplace_reallocate
extern "C" void std_vector_Reallocate_f47a0(msvc::Vector<ModPrice>* self, size_t capacity);  // 1412f47a0: _Reallocate
extern "C" void std_vector_Xlen_8a6d0();  // 14128a6d0: _Xlen
extern "C" void std_Sort_unchecked1_ModPrice(ModPrice* first, ModPrice* last, ptrdiff_t ideal, ByPrice comparison);  // 1412f3b70: sorts
extern "C" const char* DAT_1420d5e10;  // the names of the three settings
extern "C" const char* DAT_1420d5e18;
extern "C" const char* DAT_1420d5e20;

namespace {
__forceinline void AddEvents(ModRecord* self, const ServerMod* mod) {
    const ServerEvent* event = mod->events.IsInline() ? mod->events.inlineItems : mod->events.first;
    const size_t count = mod->events.size;
    Reserve(&self->events, count, std_vector_Xlen_8a710, std_vector_Reallocate_f4850);
    for (const ServerEvent* const end = event + count; event != end; ++event) {
        if (!event->hasPlatform || !sub_141286ae0(event->platform.name.Get()))
            continue;
        ModEvent memory;
        ModEvent* const added = sub_141380a20(&memory, event);
        ++self->eventCounts[(unsigned)added->kind];
        if (self->events.endOfBlock != self->events.last) {
            BSPlatform_CatalogPrice_ctor(&self->events, self->events.last, added);
            ++self->events.last;
        } else {
            std_vector_Emplace_reallocate_f2c10(&self->events, self->events.last, added);
        }
        std_vector_Tidy_8a250(&memory.names);
        FreeBlockAndNull(&memory.text);
    }
}

// vector::push_back
__forceinline void PushBack(msvc::Vector<ModPrice>* self, const ModPrice* price) {
    if (self->endOfBlock != self->last) {
        BSPlatform_CatalogFulfillment_ctor(self->last, price);
        ++self->last;
    } else {
        std_vector_Emplace_reallocate_f2a80(self, self->last, price);
    }
}
// vector::insert at the beginning
__forceinline void PushFront(msvc::Vector<ModPrice>* self, const ModPrice* price) {
    ModPrice* const first = self->first;
    ModPrice* const last = self->last;
    if (self->endOfBlock == last) {
        std_vector_Emplace_reallocate_f2a80(self, first, price);
    } else if (first == last) {
        BSPlatform_CatalogFulfillment_ctor(last, price);
        ++self->last;
    } else {
        ModPrice copy;
        BSPlatform_CatalogFulfillment_ctor(&copy, price);
        BSPlatform_CatalogFulfillment_ctor(last, last - 1);
        ++self->last;
        std_Move_backward_0x58(first, last - 1, last);
        BSPlatform_CatalogFulfillment_assign(first, &copy);
    }
}

__forceinline void AddPrices(ModRecord* self, const ServerMod* mod) {
    const ServerPrice* price = mod->prices.IsInline() ? mod->prices.inlineItems : mod->prices.first;
    const size_t count = mod->prices.size;
    Reserve(&self->prices, count, std_vector_Xlen_8a6d0, std_vector_Reallocate_f47a0);
    int priceCount = 0;
    for (const ServerPrice* const end = price + count; price != end; ++price) {
        if (price->type != 0)
            continue;
        if (price->hasPrice && ++priceCount == 1) {
            {
                ModPrice memory;
                PushFront(&self->prices, sub_141380e50(&memory, price));
            }
            self->isDiscounted = true;
        } else {
            ModPrice memory;
            PushBack(&self->prices, sub_141380e50(&memory, price));
        }
    }
    if (priceCount >= 2) {
        std_Sort_unchecked1_ModPrice(self->prices.first, self->prices.last, self->prices.last - self->prices.first, ByPrice());
        self->isDiscounted = self->prices.first[0].price != self->prices.first[1].price;
    }
}
}

extern "C" ModRecord* sub_1412f1c60(ModRecord* self, const ServerMod* mod) {
    self->id = mod->id;
    Construct(&self->contentId, mod->contentId.Get());
    for (msvc::String& setting : self->settings) SetEmpty(&setting);
    Construct(&self->unk078, mod->unk0AE0.Get());
    const char* const text = mod->unk0BA8.Get();
    SetEmpty(&self->unk088);
    std_string_assign_0d1b0(&self->unk088, text, strlen(text));
    self->state = sub_1412b4ae0(mod->state);
    Construct(&self->unk0B0, mod->unk0860.Get());
    Construct(&self->unk0C0, mod->unk07A0.Get());
    Construct(&self->unk0D0, mod->unk0800.Get());
    ModTime_ctor(&self->time, &mod->time);
    SetEmpty(&self->events);
    SetEmpty(&self->prices);
    self->isDiscounted = false;
    SetEmpty(&self->names);
    self->eventCounts[0] = 0;

    BSPlatform_CatalogItem_GetLocalizedText(self, mod, DAT_1420d5e10, mod->unk08C8.Get(), &self->settings[0]);
    BSPlatform_CatalogItem_GetLocalizedText(self, mod, DAT_1420d5e18, mod->unk08C8.Get(), &self->settings[1]);
    BSPlatform_CatalogItem_GetLocalizedText(self, mod, DAT_1420d5e20, mod->unk0930.Get(), &self->settings[2]);

    AddEvents(self, mod);
    AddPrices(self, mod);
    AddNames(&self->names, &mod->names);
    return self;
}
