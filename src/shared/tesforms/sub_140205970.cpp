// name: BSTArray_GrowIfNeeded  // src: GUESS (confidence: medium) (computes size+addCount, reallocates via allocator only when it exceeds capacity at +8)
// sub_140205970: BSTArray grow-if-needed (cap at +8, count at +0x10), alloc functor on stack
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" __int64 sub_140205970(clib::BSTArray<void>* array /* src: GUESS (medium) */, int addCount /* src: GUESS (medium) */) {
    unsigned capacity = array->capacity;  // src: GUESS (medium)
    unsigned newCount = (unsigned)addCount + array->size;  // src: GUESS (medium)
    __int64 result = 0;
    // Grow only when the new element count exceeds current capacity.
    if (newCount > capacity) {
        AllocFunctor alloc;  // src: GUESS (medium)
        alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.self = array;
        try {
            result = BSTArrayBase_SetAllocSize((unsigned*)((__int64)array + 0x10), &alloc, capacity, newCount, 4);
        } catch (...) {
            throw;
        }
    }
    return result;
}
