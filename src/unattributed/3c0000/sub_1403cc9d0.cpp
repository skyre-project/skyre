// name: BSScrapArray::SetAtGrow  // src: GUESS (confidence: medium) (builds a BSScrapArrayAllocator functor, grows the array via helper, stores item at index if realloca)
// sub_1403cc9d0: BSTArray<void*> grow-and-set-at-index using BSScrapArrayAllocator functor; returns grow result.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403cc9d0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403cc9d0_item {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1403cc9d0_item) == 0x8, "Struct_1403cc9d0_item layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417efb40[];

extern "C" bool sub_1403cc9d0(clib::BSScrapArray<void>* self, unsigned index, Struct_1403cc9d0_item* item) {
    void* allocator[4];  // src: GUESS (medium) allocator functor (vtable + owner), passed to grow routine
    allocator[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator[1] = self;
    bool grew = BSTArrayBase_InsertUninitialized(&self->size, allocator, self->data, self->capacity, index, 8);  // src: GUESS (medium) true when the array was reallocated
    if (grew)
        ((void**)self->data)[(size_t)index] = item->unk00;
    return grew;  // src: GUESS (low)
}
