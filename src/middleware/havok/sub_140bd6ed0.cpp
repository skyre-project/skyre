// name: BSScrapArray<unsigned int>::BSScrapArray  // src: GUESS (confidence: medium) (an array of 4-byte elements with the scrap heap's allocator and room for `size`)
// An array of words on the thread's scrap heap with room for `size` elements.
#include "bst_array_push.h"

extern "C" clib::BSScrapArray<unsigned int>* sub_140bd6ed0(clib::BSScrapArray<unsigned int>* self, unsigned int size) {
    self->allocator = nullptr;
    self->items = nullptr;
    self->capacity = 0;
    BSTArrayBase_ctor(&self->size);
    bstarray::AllocatorFunctor functor(vtbl_1417efb40, self);
    BSTArrayBase_InitialReserve(&self->size, &functor, size, sizeof(unsigned int));
    return self;
}
