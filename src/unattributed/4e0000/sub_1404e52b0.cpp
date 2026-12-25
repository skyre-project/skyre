// name: BSTArrayBase::GrowIfNeeded  // src: GUESS (confidence: medium) (compares size plus growCount against capacity, then calls the allocator-grow helper with min capacit)
// sub_1404e52b0: BSTArray<T> grow-if-needed (element size 0x18) using BSTArrayHeapAllocator functor.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    char* owner;
    ~AllocFunctor() {}
};
}

extern "C" long long sub_1404e52b0(clib::BSTArray<void>* array /* src: GUESS (high) */, int growCount /* src: GUESS (medium) */) {
    unsigned oldCapacity = array->capacity;  // src: GUESS (medium)
    unsigned newCount = (unsigned)growCount + array->size;  // src: GUESS (medium)
    s64 ret;  // src: GUESS (low)
    if (newCount > oldCapacity) {
        // Grow via the BSTArrayHeapAllocator functor; min capacity lives at +0x10.
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = (char*)array;
        return BSTArrayBase_SetAllocSize(&array->size, &allocator, oldCapacity, newCount, 0x18);
    }
    return ret;  // src: GUESS (low)
}
