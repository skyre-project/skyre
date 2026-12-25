// name: BSTArray_InsertAt  // src: GUESS (confidence: medium) (grows the array via allocator functor, then stores *elem at data[index] on success)
// BSTArray insert-at-index: allocate/grow via BSTArrayAllocatorFunctor, then store *a3 at data[a2] on success.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140190100_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140190100_elem {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140190100_elem) == 0x8, "Struct_140190100_elem layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

// Struct_140190100_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140190100_fn {
    void* vtbl;                         // 00
    clib::BSTArray<void>* owner;        // 08
};
extern "C" bool sub_140190100(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_140190100_elem* elem /* src: GUESS (medium) */) {
    Struct_140190100_fn allocator;  // src: GUESS (medium) (void**)&allocator functor: vtable + owning array
    try {
        allocator.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;
        bool inserted = BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 8);  // src: GUESS (medium)
        if (inserted)
            ((void**)array->data)[(unsigned long long)index] = elem->unk00;
        return inserted;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
