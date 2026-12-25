// name: BSTArray_ReserveIfNeeded  // src: GUESS (confidence: medium) (grows the array only when size+extra exceeds capacity, then calls the shared allocator with element )
// sub_1401eb950: BSTArray reserve-if-needed (grow when size + n > capacity), element size 4
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

namespace {
struct BSTArrFunctor {
    void** vt;
    void* self;
};
}

extern "C" unsigned char sub_1401eb950(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int extra /* src: GUESS (medium) */) {
    unsigned cap = arr->capacity;  // src: GUESS (medium)
    unsigned req = (unsigned)extra + arr->size;  // src: GUESS (medium)
    unsigned char r;  // src: GUESS (low)
    try {
        // Only grow when the requested total exceeds current capacity.
        if (req > cap) {
            BSTArrFunctor f;  // src: GUESS (low)
            f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.self = arr;
            return BSTArrayBase_SetAllocSize(&arr->size, &f, cap, req, 4);
        }
    } catch (...) {
        throw;
    }
    return r;
}
