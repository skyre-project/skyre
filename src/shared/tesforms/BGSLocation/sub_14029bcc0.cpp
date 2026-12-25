// name: BSTArray_EnsureCapacity  // src: GUESS (confidence: medium) (compares size+extra against capacity, grows via sub_140ce0c10 when exceeded)
// sub_14029bcc0: cloned from sub_1404beb80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14029bcc0: BSTArray ensure-capacity check; grows via sub_140ce0c10 when count+extra exceeds capacity.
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
extern "C" unsigned char sub_14029bcc0(clib::BSTArray<void>* arr /* src: GUESS (high) */, int extra /* src: GUESS (medium) */) {
    unsigned capacity;  // src: GUESS (high) capacity of the array
    unsigned required;  // src: GUESS (medium) size + extra elements requested
    try {
        capacity = arr->capacity;
        required = (unsigned)extra + arr->size;
        if (required > capacity) {
            // Allocator thunk; sub_140ce0c10 grows the buffer at +0x10 when needed.
            BSTArrayFunctorThunk allocThunk;  // src: GUESS (medium)
            allocThunk.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocThunk.self = arr;
            return BSTArrayBase_SetAllocSize(&arr->size, &allocThunk, capacity, required, 0xC);
        }
    } catch (...) {
        throw;
    }
    return 0;
}
