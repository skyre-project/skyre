// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores the item pointer at that index, returns the index)
// sub_140769a90: BSTArray<void*> append-slot: allocate via sub_140ce0a20, store *a2 at returned index (skip if -1).
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* v[4];
    AllocFunctor(void* vt, void* a) {
        v[0] = vt;
        v[1] = a;
    }
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140769a90(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* item /* src: GUESS (medium) */) {
    AllocFunctor allocator((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)array);  // src: GUESS (medium)
    unsigned slot = BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);  // src: GUESS (medium)
    // 0xFFFFFFFF means the allocation failed; nothing to store
    if (slot != 0xFFFFFFFFu)
        *(unsigned long long*)(*(char**)array + 8ull * slot) = *item;
    return slot;  // src: GUESS (low)
}
