// name: BSTArray_ReserveForAppend  // src: GUESS (confidence: medium) (compares size+extra against capacity, grows array via callee sub_140ce0c10 when exceeded)
// sub_1404beb80: BSTArray ensure-capacity check; grows via sub_140ce0c10 when count+extra exceeds capacity.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {
struct BSTArrayFunctorThunk {
    void** vt;
    void* self;
};

}  // namespace
extern "C" unsigned char sub_1404beb80(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int extra /* src: GUESS (medium) */) {
    unsigned capacity;  // src: GUESS (high)
    unsigned newCount;  // src: GUESS (high)
    try {
        capacity = arr->capacity;
        newCount = (unsigned)extra + arr->size;
        if (newCount > capacity) {
            BSTArrayFunctorThunk thunk;  // src: GUESS (medium)
            thunk.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            thunk.self = arr;
            // grow path: reallocate the array to hold newCount elements
            return BSTArrayBase_SetAllocSize(&arr->size, &thunk, capacity, newCount, 0xC);
        }
    } catch (...) {
        throw;
    }
    return 0;
}
