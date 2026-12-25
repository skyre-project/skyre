// name: BSTArray_GrowIfNeeded  // src: GUESS (confidence: medium) (compares count plus addCount against capacity, then calls the allocator-backed grow routine)
// sub_140264cf0: BSTArray-style grow-if-needed check (count + a2 > capacity -> grow via heap allocator functor)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {
struct AllocFunctor {
    void** vt;
    void* self;
};
}

extern "C" unsigned char sub_140264cf0(clib::BSTArray<void>* array /* src: GUESS (medium) */, int addCount /* src: GUESS (medium) */) {
    try {
        unsigned capacity = array->capacity;  // src: GUESS (medium)
        unsigned required = addCount + array->size;  // src: GUESS (medium)
        // Grow only when the new element count would exceed capacity.
        if (required > capacity) {
            AllocFunctor allocFunctor;  // src: GUESS (medium)
            allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocFunctor.self = array;
            return BSTArrayBase_SetAllocSize((char*)array + 0x10, &allocFunctor, capacity, required, 8);
        }
    } catch (...) {
        throw;
    }
    unsigned char fallbackResult;  // src: GUESS (low)
    return fallbackResult;  // src: GUESS (low)
}
