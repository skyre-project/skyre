// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (grows array via ReserveSlot, then stores 8-byte value at data[index]; no owning class visible)
// sub_140769da0: BSTArray push-slot helper (allocator-functor grow, then store *a2 at data[idx]).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
struct AllocGuard {
    void* state;
    AllocFunctor f;
    ~AllocGuard() {}
};
}

extern "C" unsigned sub_140769da0(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    AllocGuard guard;  // src: GUESS (medium)
    guard.f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    guard.f.owner = array;
    // grow the array via the allocator functor; returns the slot index or -1
    unsigned index = BSTArrayBase_AddUninitialized(&array->size, &guard.f, array->capacity, 8);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu) {
        ((unsigned long long*)(*(char**)array))[index] = *value;
    }
    return index;  // src: GUESS (low)
}
