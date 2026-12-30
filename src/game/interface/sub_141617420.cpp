// name: LoadOrderArchive::Load  // src: GUESS (confidence: medium) (the "yes" of the question CreationsLoadOrderOverwrite, sub_141617d00)
// sub_141617420: loads the saved load order: collects its creations. If some are not installed, tells the game which ones to get first and
// remembers how many; otherwise the load order becomes the one of now. Without a saved one, says so.
#include "marketplace_category.h"
#include "marketplace_content.h"
#include "msvc_std.h"
#include "global_names.h"  // global names

namespace {

// Struct_141617420_archive: LoadOrderArchive with the members this function uses; src: SHAPE (unk<offset>; its header has no unkE0)
struct Struct_141617420_archive {
    unsigned char _pad_0[0x68];
    MarketplaceVector creations;  // 68  the creations of the loaded order  src: GUESS (medium)
    unsigned char _pad_80[0x60];
    int missingCount;  // E0  how many of them the game still has to get; -1: none  src: GUESS (medium)
    unsigned char _pad_E4[0x4];
};
static_assert(sizeof(Struct_141617420_archive) == 0xE8, "Struct_141617420_archive layout");

// Struct_141617420_mod: a creation in a saved load order; src: SHAPE (unk<offset>, no class identity)
struct Struct_141617420_mod {
    BSStringRaw unk00;                  // 00  its id
    unsigned char unk10[0x18];          // 10
};
static_assert(sizeof(Struct_141617420_mod) == 0x28, "Struct_141617420_mod layout");

// Struct_141617420_item: MarketplaceItem with two more members; src: SHAPE (unk<offset>)
struct Struct_141617420_item {
    unsigned char _pad_0[0x80];
    BSStringRaw unk80;  // 80  its id
    unsigned char _pad_90[0x4E];
    bool unkDE;  // DE  installed
    unsigned char _pad_DF[0x2];
    bool unkE1;  // E1  switched on
    unsigned char _pad_E2[0x8E];
};
static_assert(sizeof(Struct_141617420_item) == 0x170, "Struct_141617420_item layout");

struct ModArray;

}  // namespace

extern "C" void BSTArrayHeapAllocator_ctor(ModArray* allocator);  // 140ce0cb0: BSTArray's constructors
extern "C" void BSTArrayBase_ctor(unsigned int* size);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned int* size);  // 140ce0ca0: and destructors
extern "C" void BSTArrayHeapAllocator_dtor(ModArray* allocator);  // 140ce0f30
extern "C" void BSTArrayHeapAllocator_Deallocate(ModArray* array);  // 140ce0ed0: gives its block back
extern "C" void ReleaseBuffers_10390(Struct_141617420_mod* mod);  // 140110390: destructor

namespace {

// ModArray: BSTArray<Struct_141617420_mod>; src: GUESS (confidence: high)
struct ModArray {
    Struct_141617420_mod* items;        // 00
    unsigned int capacity;              // 08
    unsigned int _pad_0C;
    unsigned int size;  // 10
    unsigned int _pad_14;

    __forceinline ModArray() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~ModArray() {
        if (items) {
            Struct_141617420_mod* mod = items;
            for (unsigned int left = size; left; --left, ++mod)
                ReleaseBuffers_10390(mod);
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};

using Texts = msvc::Vector<const char*>;

}  // namespace

extern "C" void sub_140123780(MarketplaceVector* contents);  // std::vector::clear
extern "C" unsigned int CopyEntryArrayToBSTArray(const NamedObjectRecord* order, ModArray* mods);  // 1415bf240: the creations of a load order
extern "C" Struct_141617420_item* FindMarketplaceItem_e2cc0(BSStringRaw* id);  // 1415e2cc0: the menu's entry with this id; frees the string
extern "C" void sub_141618230(Struct_141617420_archive* archive, const BSStringRaw* id);  // makes it the next mod of the load order
extern "C" void LoadOrderArchive_ApplyOrder(Struct_141617420_archive* archive);  // 141618410: puts the installed mods into the loaded order
extern "C" void SubmitLoadOrder(MarketplaceVector* contents);  // 1415e14c0: the installed contents are these
extern "C" void* std_vector_void_Reallocate_insert_16fe0(Texts* texts, const char** place, const char* const* text);  // 140116fe0: std::vector::_Emplace_reallocate
extern "C" void* vector_pointer_EmplaceRealloc(Texts* texts, const char** place, const char* const* text);  // 1401153c0: the same for char*
extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset
extern "C" const char* StringInternMap_GetOrInsert(const char* key);  // 1415c0f90: the text of the player's language
extern "C" void* UIMessageManager_CreateDialogMessage(const float* rect, const char* text);  // 1415f90c0: shows a message box
extern "C" void* DAT_14369acd8;  // the message box that is open
extern "C" void (*DAT_14369ae98)(int command, Texts* arguments);  // the game's handler

namespace {

const int kCommand_GetMissing = 0x1D;  // src: GUESS (confidence: low)

__forceinline void Append(Texts* texts, const char* text, void* (*grow)(Texts*, const char**, const char* const*)) {
    if (texts->endOfBlock == texts->last)
        grow(texts, texts->last, &text);
    else
        *texts->last++ = text;
}

__forceinline void Append(MarketplaceVector* contents, const Struct_141617420_item* item) {
    if (contents->endOfBlock == contents->last) {
        vector_Emplace_reallocate_1de30(contents, contents->last, (const MarketplaceContent*)item);
    } else {
        MarketplaceContent_ctor(contents->last->bytes, (const char*)item);
        ++contents->last;
    }
}

__forceinline char* CopyText(const char* text) {
    const size_t size = strlen(text) + 1;
    char* copy = (char*)game::Allocate(size);
    crt_memset(copy, 0, size);
    strcpy_s(copy, size, text);
    return copy;
}

__forceinline Struct_141617420_item* FindItem(const BSStringRaw& id) {
    BSStringRaw copy;
    copy.Construct(id.data);
    return FindMarketplaceItem_e2cc0(&copy);
}

// Lists in `missing` what is not installed; `copies` keeps the ids of creations that the menu does not know at all.
__forceinline void CollectMod(Struct_141617420_archive* archive, const Struct_141617420_mod& mod, Texts* missing, Texts* copies) {
    BSStringRaw id;
    id.Construct(mod.unk00.data);
    if (Struct_141617420_item* item = FindItem(id)) {
        Append(&archive->creations, item);
        if (item->unkDE) {
            item->unkE1 = true;
            sub_141618230(archive, &id);
        } else {
            Append(missing, BSStringRaw::OrEmpty(item->unk80.data), std_vector_void_Reallocate_insert_16fe0);
        }
    } else {
        const char* copy = CopyText(BSStringRaw::OrEmpty(id.data));
        Append(copies, copy, vector_pointer_EmplaceRealloc);
        Append(missing, copy, std_vector_void_Reallocate_insert_16fe0);
    }
    id.Free();
}

__forceinline void SayNothingSaved() {
    const char* text = StringInternMap_GetOrInsert("CreationsLoadOrderNoSave");
    const float rect[4] = {1320.0f, 630.0f, 2520.0f, 1530.0f};
    if (!g_UI_DialogMessage_dtor_pUI_DialogMessage)
        UIMessageManager_CreateDialogMessage(rect, text);
}

}  // namespace

extern "C" void sub_141617420(Struct_141617420_archive* archive /* src: GUESS (high) */) {
    const MarketplaceCategory* own = FindCategory(kCategory_MyAuthoredCreations);  // src: GUESS (medium)
    if (own->groups.last == own->groups.first) {
        SayNothingSaved();
        return;
    }

    ModArray mods;  // src: GUESS (medium)
    Texts missing = {};  // src: GUESS (medium)
    Texts copies = {};  // src: GUESS (medium)
    if (const NamedObjectRecord* order = own->groups.first[0]) {  // src: GUESS (medium)
        sub_140123780(&archive->creations);
        CopyEntryArrayToBSTArray(order, &mods);
        for (unsigned int i = 0; i < mods.size; ++i)  // src: GUESS (high)
            CollectMod(archive, mods.items[i], &missing, &copies);
    }

    if (missing.first != missing.last) {
        archive->missingCount = missing.last - missing.first;
        if (g_MemoryManager_Shutdown_bb9b0_ptr_7)
            g_MemoryManager_Shutdown_bb9b0_ptr_7(kCommand_GetMissing, &missing);
        const size_t copyCount = copies.last - copies.first;  // src: GUESS (high)
        for (size_t i = 0; i < copyCount; ++i)  // src: GUESS (high)
            game::Free((void*)copies.first[i]);
    } else {
        LoadOrderArchive_ApplyOrder(archive);
        if (archive->creations.first != archive->creations.last)
            SubmitLoadOrder(&archive->creations);
        archive->missingCount = -1;
    }
    copies.Tidy();
    missing.Tidy();
}
