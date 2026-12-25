// name: BSScrapArray::InsertAt  // src: GUESS (confidence: medium) (grows array via sub_140ce0ab0 with scrap allocator, then stores elem at data[index])
// sub_1404df690: cloned from sub_14076af10 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404df690: append-at-index into a BSScrapArray-backed array via sub_140ce0ab0; stores *a3 at data[a2] on success.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404df690_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404df690_elem {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1404df690_elem) == 0x8, "Struct_1404df690_elem layout");
}

extern "C" char DAT_1417efb40[];

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

// Struct_1404df690_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1404df690_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" bool sub_1404df690(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_1404df690_elem* elem /* src: GUESS (medium) */) {
    try {
        Struct_1404df690_fn alloc;  // src: GUESS (medium) allocator vtable + owner pair
        alloc.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        alloc.owner = self;
        bool ok = BSTArrayBase_InsertUninitialized(&self->size, &alloc, self->data, self->capacity, index, 8);  // src: GUESS (medium) call result is the success flag
        if (ok)
            ((void**)self->data)[index] = elem->unk00;
        return ok;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
