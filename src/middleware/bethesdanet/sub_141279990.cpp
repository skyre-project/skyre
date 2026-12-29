// name: BSPlatform::BSUserCollection::CopyFrom  // src: GUESS (confidence: low) (the reverse of sub_1412770e0: fills the game's record of a collection from the client library's)
// sub_141279990: empties the game's record of a collection and fills it from the library's: its texts, its id, flags,
// the two times (100 ns ticks to seconds), the extra texts, the flags of its categories (each once), the two lists of
// items, a shared object and its kind.
#include "bnet_inline_string.h"
#include "bnet_user_content_copy.h"

namespace {

using usercontent::AddUninitialized;
using usercontent::kNoIndex;
using usercontent::kTicksPerSecond;
using usercontent::Items;

struct CollectionItem {  // src: SHAPE
    unsigned char _pad_00[0x40];
};

struct Collection {  // the game's record; src: SHAPE
    unsigned char _pad_000[0x8];
    BSString name;                      // 008
    BSString unk018;                    // 018
    BSString unk028;                    // 028
    BSString unk038;                    // 038
    BSString unk048;                    // 048
    unsigned char _pad_058[0x30];
    unsigned char unk088[0x28];         // 088  a list (emptied by sub_140ce80e0)
    ContentData id;                     // 0B0
    bool unkD8;                         // 0D8
    unsigned char _pad_0D9[2];
    bool unkDB;                         // 0DB
    bool unkDC;                         // 0DC
    bool unkDD;                         // 0DD
    bool unkDE;                         // 0DE
    bool unkDF;                         // 0DF
    bool unkE0;                         // 0E0
    unsigned char _pad_0E1;
    bool unkE2;                         // 0E2
    bool unkE3;                         // 0E3
    bool unkE4;                         // 0E4
    bool unkE5;                         // 0E5
    unsigned char _pad_0E6[2];
    unsigned unkE8;                     // 0E8
    unsigned kind;                      // 0EC
    long long unkF0;                    // 0F0  seconds
    long long unkF8;                    // 0F8  seconds
    msvc::SharedPointer unk100;         // 100
    unsigned char _pad_110[0x28];
    BSTArray<CollectionItem> unk138;    // 138
    BSTArray<CollectionItem> items;     // 150
    BSTArray<unsigned> categories;      // 168
    BSTArray<BSString> texts;           // 180
};
static_assert(offsetof(Collection, id) == 0xB0 && offsetof(Collection, unkE8) == 0xE8 && offsetof(Collection, unk100) == 0x100, "Collection layout");
static_assert(offsetof(Collection, unk138) == 0x138 && offsetof(Collection, categories) == 0x168 && offsetof(Collection, texts) == 0x180, "Collection layout");

using Text = bnet::InlineString<80>;

struct ModItem {  // one item of the library's collection; src: SHAPE
    unsigned char _pad_00[0x48];
    bnet::FixedString<0x28> name;       // 48
    unsigned long long unk90;           // 90
    bnet::FixedString<0x28> id;         // 98
};
static_assert(offsetof(ModItem, unk90) == 0x90 && sizeof(ModItem) == 0xE0, "ModItem layout");

struct ModCollection {  // the library's record; src: SHAPE
    bnet::FixedString<0x40> id;  // 000
    unsigned char _pad_060[0xF8];
    bnet::FixedString<0x40> name;       // 158
    bnet::FixedString<0x100> unk1B8;    // 1B8
    bnet::FixedString<0x220> unk2D8;    // 2D8
    unsigned unk518;                    // 518
    bool unk51C;                        // 51C
    bool unk51D;                        // 51D
    bool unk51E;                        // 51E
    bool unk51F;                        // 51F
    bool unk520;                        // 520
    bool unk521;                        // 521
    bool unk522;                        // 522
    bool unk523;                        // 523
    bool unk524;                        // 524
    bool unk525;                        // 525
    bool unk526;                        // 526
    unsigned char _pad_527;
    bnet::FixedString<0x28> unk528;     // 528
    bnet::FixedString<0x110> unk570;    // 570
    unsigned char _pad_6A0[0x20];
    long long unk6C0;                   // 6C0  100 ns ticks
    long long unk6C8;                   // 6C8  100 ns ticks, if unk6D0
    bool unk6D0;                        // 6D0
    unsigned char _pad_6D1[0x17];
    bnet::SmallVector<Text, 4> texts;                     // 6E8
    bnet::SmallVector<unsigned long long, 1> categories;  // 888
    unsigned char _pad_8B0[0x40];
    unsigned char unk8F0[0x5A8];        // 8F0  source of the shared object
    bnet::Vector<ModItem> unkE98;       // E98
    bnet::Vector<ModItem> items;        // EB0
    unsigned long long kind;            // EC8
};
static_assert(offsetof(ModCollection, name) == 0x158 && offsetof(ModCollection, unk1B8) == 0x1B8 && offsetof(ModCollection, unk2D8) == 0x2D8, "ModCollection layout");
static_assert(offsetof(ModCollection, unk518) == 0x518 && offsetof(ModCollection, unk528) == 0x528 && offsetof(ModCollection, unk570) == 0x570, "ModCollection layout");
static_assert(offsetof(ModCollection, unk6C0) == 0x6C0 && offsetof(ModCollection, texts) == 0x6E8 && offsetof(ModCollection, categories) == 0x888, "ModCollection layout");
static_assert(offsetof(ModCollection, unk8F0) == 0x8F0 && offsetof(ModCollection, unkE98) == 0xE98 && offsetof(ModCollection, kind) == 0xEC8, "ModCollection layout");

}  // namespace

extern "C" void BSPlatform_BSUserContent_Reset_75330(Collection* self);  // 141275330: empties the record
extern "C" void CopyTrimmedText_7b1e0(const char* text, BSString* result);  // 14127b1e0: CopyTrimmedText
extern "C" ContentData* sub_14125b580(ContentData* self, const char* text);  // ContentId from a text
extern "C" void BSPlatform_ContentTable_SetEntry(Collection* self, ContentData* id, unsigned long long unk, const char* name, BSTArray<CollectionItem>* list);  // 141277cd0: adds or replaces an item; the id is passed by value

namespace {

__forceinline void ConstructRaw(BSString* self, const char* text) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
    BSString_Set_0d710(self, text, 0);
}

__forceinline void AddText(BSTArray<BSString>* texts, const Text* text) {
    const unsigned index = AddUninitialized(texts, &texts->size, texts->capacity, sizeof(BSString));
    if (index != kNoIndex)
        ConstructRaw(&texts->data[index], text->text);
}

__forceinline void AddCategory(BSTArray<unsigned>* categories, unsigned category) {
    for (unsigned* known = categories->begin(); known != categories->end(); ++known) {
        if (*known == category)
            return;
    }
    const unsigned index = AddUninitialized(categories, &categories->size, categories->capacity, sizeof(unsigned));
    if (index != kNoIndex)
        categories->data[index] = category;
}

__forceinline void AddItems(Collection* self, const bnet::Vector<ModItem>* items, BSTArray<CollectionItem>* list) {
    for (const ModItem* item = items->first; item != items->first + (items->last - items->first); ++item) {
        alignas(16) ContentData id;  // 16-aligned, as retail passes it
        ContentData* made = BSPlatform_ContentId_ctor_5b430(&id, item->id.Get());
        ContentData copy;
        BSPlatform_ContentId_ContentId_Copy(&copy, made);
        BSPlatform_ContentTable_SetEntry(self, &copy, item->unk90, item->name.Get(), list);
        BSPlatform_ContentId_dtor(made);
    }
}

__forceinline unsigned KindOf(unsigned long long kind) {
    switch (kind) {
    case 2: return 2;
    case 3: return 3;
    case 4: return 4;
    case 5: return 5;
    default: return 1;
    }
}

}  // namespace

extern "C" void sub_141279990(Collection* self, const ModCollection* source) {
    BSPlatform_BSUserContent_Reset_75330(self);
    sub_140ce80e0(self->unk088);
    CopyTrimmedText_7b1e0(source->name.Get(), &self->name);
    BSString_Set_0d710(&self->unk018, source->unk1B8.Get(), 0);
    BSString_Set_0d710(&self->unk028, source->unk2D8.Get(), 0);
    BSString_Set_0d710(&self->unk038, source->unk570.Get(), 0);
    BSString_Set_0d710(&self->unk048, source->unk528.Get(), 0);
    ContentData id;
    BSPlatform_ContentId_assign(&self->id, sub_14125b580(&id, source->id.Get()));
    BSPlatform_ContentId_dtor(&id);

    self->unkD8 = source->unk522;
    self->unkF0 = source->unk6C0 / kTicksPerSecond;
    self->unkF8 = (source->unk6D0 ? source->unk6C8 : 0) / kTicksPerSecond;
    self->unkDC = source->unk526;
    self->unkDD = source->unk525;
    self->unkE8 = source->unk518;
    self->unkDE = source->unk51C;
    self->unkDF = source->unk51D;
    self->unkDB = source->unk51E;
    self->unkE0 = source->unk51F;
    self->unkE2 = source->unk520;
    self->unkE3 = source->unk521;
    self->unkE4 = source->unk523;
    self->unkE5 = source->unk524;

    const Text* text = Items(source->texts);
    for (const Text* end = text + source->texts.size; text != end; ++text)
        AddText(&self->texts, text);
    const unsigned long long* category = Items(source->categories);
    for (const unsigned long long* end = category + source->categories.size; category != end; ++category)
        AddCategory(&self->categories, BSPlatform_GetPlatformFlag(*category));

    AddItems(self, &source->unkE98, &self->unk138);
    AddItems(self, &source->items, &self->items);

    msvc::SharedPointer shared;
    std_shared_ptr_assign_8eec0(&self->unk100, BSTSmartPointer_assign_MakeShared(&shared, source->unk8F0));
    if (shared.count)
        shared.count->Release();
    self->kind = KindOf(source->kind);
}
