// name: BSTArray_RemoveAt  // src: GUESS (confidence: low) (wraps array-core call with index and 4-byte element size; returns bool, likely removal)
// Forwards arr (array object) and index to sub_140ce0ab0 via a stack BSScrapArrayAllocator functor.
#include "types/_nested.h"
#include <windows.h>

extern "C" char vtbl_1417efb40[];

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

// Struct_1404df810_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1404df810_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" bool sub_1404df810(clib::BSScrapArray<void>* arr /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417efb40, array} pair instead of an invented C++ functor)
    Struct_1404df810_fn allocator = {vtbl_1417efb40, arr};  // src: GUESS (medium)
    return BSTArrayBase_InsertUninitialized(&arr->size, &allocator, arr->data, arr->capacity, index, 4);
}
