// name: BSTArray_ReserveForAppend  // src: GUESS (confidence: medium) (computes size+count vs capacity, grows via allocator functor when needed)
// sub_1404eb400: BSTArray reserve-if-needed (grow to size+n via heap allocator functor)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

extern "C" unsigned char sub_1404eb400(clib::BSTArray<void>* array /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned char ret;  // src: GUESS (low)
    unsigned cur;  // src: GUESS (medium)
    unsigned req;  // src: GUESS (medium)
    void** allocArgs[2];  // src: GUESS (low)
    try {
        cur = array->capacity;
        req = (unsigned)count + array->size;
        // Only grow when the requested total exceeds the current capacity.
        if (req > cur) {
            allocArgs[0] = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = (void**)array;
            return BSTArrayBase_SetAllocSize(&array->size, allocArgs, cur, req, 8);
        }
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}
