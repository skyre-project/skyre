// name: ContentManager::SetContentEnabled  // src: GUESS (confidence: low) (caller passes command == 0xC as the flag; every entry of the content is switched to the flag and the content is marked with the combined result)
// sub_1405aafa0: collects the entries of a content key (from its registered content object or straight from the key),
// asks the platform for each entry's state, switches the entries that differ to the wanted state, then stores the
// combined state on the key when the content object says so.
#include <cstddef>
#include "global_names.h"  // global names
struct MarketplaceContent;

// Opaque_1405aafa0_contentKey: the key the caller builds and only passes on here; src: SHAPE (opaque placeholder, class not known)
struct Opaque_1405aafa0_contentKey;

namespace {
// Struct_1405aafa0_string: a BSString as this function uses it; src: SHAPE (data pointer + 32-bit length/capacity word)
struct Struct_1405aafa0_string {
    const char* data;                   // 00
    unsigned int sizes;                 // 08  // src: GUESS (confidence: medium) (length and capacity, zeroed together)
    unsigned int _pad_c;                // 0C
};
static_assert(sizeof(Struct_1405aafa0_string) == 0x10, "Struct_1405aafa0_string layout");

// Struct_1405aafa0_entry: one 0x28-byte entry (two ids and two strings); src: SHAPE (unk<offset>)
struct Struct_1405aafa0_entry {
    unsigned int unk0;                  // 00
    unsigned int unk4;                  // 04
    Struct_1405aafa0_string unk8;       // 08
    Struct_1405aafa0_string unk18;      // 18
};
static_assert(sizeof(Struct_1405aafa0_entry) == 0x28, "Struct_1405aafa0_entry layout");
static_assert(offsetof(Struct_1405aafa0_entry, unk18) == 0x18, "Struct_1405aafa0_entry layout");

// Struct_1405aafa0_scrapArray: BSScrapArray<entry>; src: SHAPE (allocator, data, capacity, size)
struct Struct_1405aafa0_scrapArray {
    void* allocator;                    // 00
    Struct_1405aafa0_entry* data;       // 08
    unsigned int capacity;              // 10
    unsigned int _pad_14;               // 14
    unsigned int size;                  // 18
    unsigned int _pad_1c;               // 1C
};
static_assert(sizeof(Struct_1405aafa0_scrapArray) == 0x20, "Struct_1405aafa0_scrapArray layout");
static_assert(offsetof(Struct_1405aafa0_scrapArray, size) == 0x18, "Struct_1405aafa0_scrapArray layout");

// Struct_1405aafa0_functor: BSTArrayAllocatorFunctor<BSScrapArrayAllocator>; src: SHAPE (vtable + array pointer)
struct Struct_1405aafa0_functor {
    void** vtbl;                        // 00
    void* array;                        // 08
};
static_assert(sizeof(Struct_1405aafa0_functor) == 0x10, "Struct_1405aafa0_functor layout");

// Struct_1405aafa0_content: the content object found for the key; src: SHAPE (unk<offset>)
struct Struct_1405aafa0_content {
    void** vtbl;  // 00
    unsigned char _pad_8[0xD8];
    Struct_1405aafa0_entry* contentIds;  // E0  // src: GUESS (confidence: medium) (entry array data); name src: GUESS (medium)
    unsigned char _pad_e8[0x8];
    unsigned int count;  // F0  // src: GUESS (confidence: medium) (entry count); name src: GUESS (low)
};
static_assert(offsetof(Struct_1405aafa0_content, contentIds) == 0xE0, "Struct_1405aafa0_content layout");
static_assert(offsetof(Struct_1405aafa0_content, count) == 0xF0, "Struct_1405aafa0_content layout");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void SetFlag_At49(void* menu);  // 14057f9f0
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void* SetMarketplaceContentEnabled(void* contentRef, unsigned char enable);  // 140589070
extern "C" unsigned int BSScrapArray_BSPlatform_ContentId_Add(void* self, void* src);  // 1405ad990
extern "C" unsigned char IsContentEnabled(void* obj, void* rec);  // 140a69070
extern "C" int sub_140a690f0(void* self, void* rec, unsigned char flag);
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* size);  // 140ce0ca0: BSTArrayBase destructor (empty)
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" char DAT_141b58020;  // empty string
extern "C" void* DAT_1421a36f8;  // platform content service
extern "C" void* DAT_143211180;  // menu to refresh
extern "C" void* vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

namespace {
typedef bool (*ContentTestFn)(void* self);

static __forceinline bool ContentReady(Struct_1405aafa0_content* content) {
    return ((ContentTestFn)content->vtbl[0x28 / 8])(content);
}

static __forceinline void CopyString(Struct_1405aafa0_string* dst, const Struct_1405aafa0_string* src) {
    dst->data = nullptr;
    dst->sizes = 0;
    BSString_Set_0d710(dst, src->data ? src->data : &str_Empty_19, 0);
}

static __forceinline void CopyEntry(Struct_1405aafa0_entry* dst, const Struct_1405aafa0_entry* src) {
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    CopyString(&dst->unk8, &src->unk8);
    CopyString(&dst->unk18, &src->unk18);
}
}

extern "C" void sub_1405aafa0(Opaque_1405aafa0_contentKey* key /* src: GUESS (high) */, bool enable /* src: GUESS (medium) */) {
    const unsigned char wanted = (unsigned char)enable;
    Struct_1405aafa0_scrapArray entries;
    entries.allocator = nullptr;
    entries.data = nullptr;
    entries.capacity = 0;
    BSTArrayBase_ctor(&entries.size);

    Struct_1405aafa0_content* content = (Struct_1405aafa0_content*)FindMarketplaceContent(key);
    if (content && ContentReady(content)) {
        unsigned int count = content->count;
        if (count) {
            Struct_1405aafa0_entry* src = content->contentIds;
            Struct_1405aafa0_entry* end = src + count;
            for (; src != end; ++src) {
                Struct_1405aafa0_entry local;
                CopyEntry(&local, src);
                Struct_1405aafa0_functor functor;
                functor.vtbl = vtbl_1417efb40;
                functor.array = &entries;
                unsigned int index = BSTArrayBase_AddUninitialized(&entries.size, &functor, entries.capacity, 0x28);
                functor.vtbl = vtbl_1417e1408;
                if (index != 0xFFFFFFFFu)
                    CopyEntry(&entries.data[index], &local);
                BSPlatform_ContentId_dtor(&local);
            }
        }
    } else {
        BSScrapArray_BSPlatform_ContentId_Add(&entries, key);
    }

    unsigned char allMatch = 1;
    unsigned int count = entries.size;
    if (count) {
        Struct_1405aafa0_entry* entry = entries.data;
        Struct_1405aafa0_entry* end = entry + count;
        for (; entry != end; ++entry) {
            Struct_1405aafa0_entry current;
            CopyEntry(&current, entry);
            Struct_1405aafa0_entry arg;  // passed by value, the callee destroys it
            CopyEntry(&arg, &current);
            unsigned char state = IsContentEnabled(g_Main_Init_ptr, &arg);
            if (state != wanted) {
                CopyEntry(&arg, &current);
                if (sub_140a690f0(g_Main_Init_ptr, &arg, wanted) == 0) {
                    SetMarketplaceContentEnabled(&current, wanted);
                    if (g_SetGlobal_a7770_ptr)
                        SetFlag_At49(g_SetGlobal_a7770_ptr);
                    state = wanted;
                }
            }
            allMatch &= state;
            BSPlatform_ContentId_dtor(&current);
        }
    }

    if (content && ContentReady(content))
        SetMarketplaceContentEnabled(key, allMatch);

    Struct_1405aafa0_entry* data = entries.data;
    if (data) {
        for (unsigned long long i = entries.size; i != 0; --i) {
            BSPlatform_ContentId_dtor(data);
            ++data;
        }
        BSScrapArrayAllocator_Deallocate(&entries);
        entries.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&entries.size);
}
