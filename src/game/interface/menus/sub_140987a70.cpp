// name: BSTArray_InsertElementAt  // src: GUESS (confidence: medium) (wraps array with allocator functor, forwards count/data/cap/index with elem size 4 to generic insert)
// sub_140987a70: builds a stack BSTArrayAllocatorFunctor-style object over a1 and forwards to sub_140ce0ab0 (array grow/insert at index a2, elem size 4).
#include "types/_nested.h"
#include <windows.h>
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char vtbl_1417e16e8[];

extern "C" bool sub_140987a70(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    BSTArrayAllocatorFunctorImage allocFunctor = {vtbl_1417e16e8, (char*)array};  // src: GUESS (medium)
    return BSTArrayBase_InsertUninitialized(&array->size, &allocFunctor, array->data, array->capacity, index, 4);
}
