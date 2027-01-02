// name: AddUniqueItemToArray  // src: GUESS (confidence: low) (linear scan of array at self+0xB0 for target, else appends via BSTArrayBase::ReserveSlot)
// sub_1415bf470: find sub_1415e3b50(a2,2) in array at a1+0xB0; if absent, append it via sub_140ce0a20.
#include "global_names.h"  // global names
#include "types/NamedObjectRecord.h"
#include "types/_nested.h"

// Opaque_1415bd4e0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bd4e0_src;

extern "C" char* RegisterMarketplaceImage(void* a1, int a2);  // 1415e3b50
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocF {
    void* vt;
    void* arr;
    AllocF(void* a) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~AllocF() { arr = 0; }
};
}

extern "C" long long sub_1415bf470(NamedObjectRecord* self /* src: GUESS (high) */, Opaque_1415bd4e0_src* form /* src: GUESS (medium) */) {
    // sub_1415e3b50 = GetOrInsertTreeNodeForKey (known name, comment only)
    char* target = RegisterMarketplaceImage(form, 2);  // src: GUESS (medium)
    clib::BSTArray<void>* list = (clib::BSTArray<void>*)&self->images;  // src: GUESS (medium)
    unsigned count = list->size;  // src: GUESS (medium)
    char** cur = count ? (char**)list->data : 0;  // src: GUESS (medium)
    for (;;) {
        char** end = count ? (char**)list->data + count : 0;  // src: GUESS (medium)
        if (cur == end)
            break;
        if (*cur == target)
            return (long long)end;
        ++cur;
    }
    AllocF allocator(list);  // src: GUESS (low)
    // sub_140ce0a20 = BSTArrayBase::ReserveSlot (known name, comment only)
    unsigned index = BSTArrayBase_AddUninitialized(&list->size, &allocator, list->capacity, 8u);  // src: GUESS (medium)
    if (index == 0xFFFFFFFFu)
        return index;
    char** items = (char**)list->data;  // src: GUESS (medium)
    items[index] = target;
    return (long long)items;
}
