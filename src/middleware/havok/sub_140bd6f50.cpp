// name: BSScrapArray<16 bytes>::BSScrapArray  // src: GUESS (confidence: medium) (an array of 16-byte elements with the scrap heap's allocator and room for `size`)
// An array of 16-byte elements on the thread's scrap heap with room for `size` elements.
#include <intrin.h>
#include "bst_array_push.h"

extern "C" clib::BSScrapArray<__m128>* sub_140bd6f50(clib::BSScrapArray<__m128>* self, unsigned int size) {
    self->allocator = nullptr;
    self->items = nullptr;
    self->capacity = 0;
    BSTArrayBase_ctor(&self->size);
    bstarray::AllocatorFunctor functor(vtbl_1417efb40, self);
    BSTArrayBase_InitialReserve(&self->size, &functor, size, sizeof(__m128));
    return self;
}
