// name: BSTArray::Insert  // src: GUESS (confidence: medium) (allocates or grows via allocator functor, then stores elem at data[index] on success)
// sub_1403aa740: cloned from sub_140190100 (same instruction shape; address references re-pointed by shapeclone.py)
// BSTArray insert-at-index: allocate/grow via BSTArrayAllocatorFunctor, then store *a3 at data[a2] on success.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403aa740_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403aa740_elem {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1403aa740_elem) == 0x8, "Struct_1403aa740_elem layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0: BSTArrayBase::InsertSlot
extern "C" char DAT_1417e16e8[];

// Struct_1403aa740_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1403aa740_fn {
    void* vtbl;                         // 00
    clib::BSTArray<void>* owner;        // 08
};
extern "C" bool sub_1403aa740(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_1403aa740_elem* elem /* src: GUESS (medium) */) {
    Struct_1403aa740_fn allocator;  // src: GUESS (medium) (void**)&allocator functor vtable + owner array
    try {
        allocator.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;
        // Grow/allocate as needed; the helper reports success.
        bool inserted = BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 8);  // src: GUESS (medium)
        if (inserted)
            ((void**)array->data)[(unsigned long long)index] = elem->unk00;
        return inserted;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
