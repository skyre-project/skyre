// name: AddUniqueItemToArray  // src: GUESS (confidence: low) (linear scan of array at self+0xB0 for target, else appends via BSTArrayBase::ReserveSlot)
// sub_1415bf470: find sub_1415e3b50(a2,2) in array at a1+0xB0; if absent, append it via sub_140ce0a20.
#include "global_names.h"  // global names

namespace {
// Struct_1415bf470_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bf470_self {
    unsigned char _pad_0[0xB0];
    unsigned char images[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415bf470_self) == 0xB8, "Struct_1415bf470_self layout");
}

// Opaque_1415bd4e0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bd4e0_src;

namespace {
// Struct_1415bf470_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415bf470_list {
    void* items;                        // 00  src: GUESS (low)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1415bf470_list) == 0x18, "Struct_1415bf470_list layout");
}
extern "C" char* RegisterMarketplaceImage(void* a1, int a2);  // 1415e3b50
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocF {
    void* vt;
    void* arr;
    AllocF(void* a) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~AllocF() { arr = 0; }
};
}

extern "C" long long sub_1415bf470(Struct_1415bf470_self* self /* src: GUESS (high) */, Opaque_1415bd4e0_src* form /* src: GUESS (medium) */) {
    // sub_1415e3b50 = GetOrInsertTreeNodeForKey (known name, comment only)
    char* target = RegisterMarketplaceImage(form, 2);  // src: GUESS (medium)
    Struct_1415bf470_list* list = (Struct_1415bf470_list*)&self->images;  // src: GUESS (medium)
    unsigned count = list->count;  // src: GUESS (medium)
    char** cur = count ? (char**)list->items : 0;  // src: GUESS (medium)
    for (;;) {
        char** end = count ? (char**)list->items + count : 0;  // src: GUESS (medium)
        if (cur == end)
            break;
        if (*cur == target)
            return (long long)end;
        ++cur;
    }
    AllocF allocator(((char*)list));  // src: GUESS (low)
    // sub_140ce0a20 = BSTArrayBase::ReserveSlot (known name, comment only)
    unsigned index = BSTArrayBase_AddUninitialized(&list->count, &allocator, list->capacity, 8u);  // src: GUESS (medium)
    if (index == 0xFFFFFFFFu)
        return index;
    char** items = (char**)list->items;  // src: GUESS (medium)
    items[index] = target;
    return (long long)items;
}
