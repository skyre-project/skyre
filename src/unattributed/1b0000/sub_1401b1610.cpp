// name: ReleaseThreeHeldSlots  // src: GUESS (confidence: low) (three pointer-plus-dword slot pairs released in sequence, with EH wrapper suggesting an inlined dest)
// Destroys the 3 arrays of an object.
#include "bst_array.h"

namespace {
// src: SHAPE (class not known; the items of the arrays need no destructor)
struct Arrays {
    bst_array::HeapArray<void*> array00;  // 00
    bst_array::HeapArray<void*> array18;  // 18
    bst_array::HeapArray<void*> array30;  // 30
};
}  // namespace

extern "C" void sub_1401b1610(Arrays* self) noexcept {
    bst_array::Destroy(&self->array30);
    bst_array::Destroy(&self->array18);
    bst_array::Destroy(&self->array00);
}
