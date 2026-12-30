// name: LoadOrderArchive::ApplyOrder  // src: GUESS (confidence: medium) (moves the mods of one list to the front of the other, in their order)
// sub_141618410: puts the installed mods into the order of the loaded one. Each mod of the loaded order is looked for among the installed ones, by its
// id or else by its name, switched on and moved to its place; one that is not there is inserted.
#include "bs_string_raw.h"
#include "marketplace_content.h"
#include "msvc_string_make.h"

extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c: strcmp
extern "C" void std_reverse(MarketplaceContent* first, MarketplaceContent* last);  // 140142730: std::reverse

namespace {

// Struct_141618410_mod: MarketplaceContent with the members this function uses; src: SHAPE (unk<offset>)
struct Struct_141618410_mod {
    msvc::String unk00;  // 00  its name
    unsigned char _pad_20[0x60];
    BSStringRaw unk80;  // 80  its id
    unsigned char _pad_90[0x51];
    bool unkE1;  // E1  switched on
    unsigned char _pad_E2[0x8E];
};
static_assert(sizeof(Struct_141618410_mod) == sizeof(MarketplaceContent), "Struct_141618410_mod layout");

// Struct_141618410_archive: LoadOrderArchive with the members this function uses; src: SHAPE (unk<offset>)
struct Struct_141618410_archive {
    unsigned char _pad_0[0x68];
    MarketplaceVector installed;            // 68  the installed mods  src: GUESS (low)
    MarketplaceVector loadedOrder;            // 80  the loaded order  src: GUESS (medium)
};
static_assert(sizeof(Struct_141618410_archive) == 0x98, "Struct_141618410_archive layout");

__forceinline Struct_141618410_mod& Mod(const MarketplaceContent& content) { return (Struct_141618410_mod&)content; }

__forceinline size_t Count(const MarketplaceVector& mods) { return mods.last - mods.first; }

__forceinline bool HasNoId(const Struct_141618410_mod& mod) {
    BSStringRaw id;
    id.Construct(mod.unk80.data);
    const bool unknown = crt_strcmp(BSStringRaw::OrEmpty(id.data), "TUNKNOWN_") == 0;
    id.Free();
    return unknown;
}

__forceinline bool IsSameText(const char* a, const char* b) { return a && b && strcmp(a, b) == 0; }

// Finds the mod and switches it on; a mod found by its id also takes the name that the loaded order has for it.
__forceinline int FindInstalled(const MarketplaceVector& installed, const Struct_141618410_mod& mod) {
    int place = 0;
    for (; (size_t)(long long)place < Count(installed); ++place) {
        if (!HasNoId(mod) && Mod(installed.first[place]).unk80.EqualsNoCase(mod.unk80.data)) {
            const char* name = mod.unk00.Data();
            std_string_assign_0d1b0(&Mod(installed.first[place]).unk00, name, strlen(name));
            Mod(installed.first[place]).unkE1 = true;
            return place;
        }
        if (IsSameText(mod.unk00.Data(), Mod(installed.first[place]).unk00.Data())) {
            Mod(installed.first[place]).unkE1 = true;
            return place;
        }
    }
    return -1;
}

// std::rotate
__forceinline void Rotate(MarketplaceContent* first, MarketplaceContent* middle, MarketplaceContent* last) {
    if (first == middle || middle == last)
        return;
    std_reverse(first, middle);
    std_reverse(middle, last);
    std_reverse(first, last);
}

}  // namespace

extern "C" void sub_141618410(Struct_141618410_archive* archive /* src: GUESS (high) */) {
    MarketplaceVector& installed = archive->installed;  // src: GUESS (medium)
    for (int i = 0; (size_t)(long long)i < Count(archive->loadedOrder); ++i) {
        const MarketplaceContent mod(archive->loadedOrder.first[i]);  // src: GUESS (high)
        const int found = FindInstalled(installed, Mod(mod));  // src: GUESS (high)
        MarketplaceContent* place = installed.first + i;  // src: GUESS (high)
        if (found >= 0)
            Rotate(place, installed.first + found, installed.last);
        else
            Insert(&installed, place, place == installed.last ? &mod : &archive->loadedOrder.first[i]);
    }
}
