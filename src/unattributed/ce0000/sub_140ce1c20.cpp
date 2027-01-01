// name: ReleaseMemberArrays  // src: GUESS (confidence: low) (three ptr/count member pairs each freed via sub_140ce0ed0 then count zeroed; owning class unclear)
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

extern "C" void sub_140ce1c20(Arrays* self) noexcept {
    bst_array::Destroy(&self->array30);
    bst_array::Destroy(&self->array18);
    bst_array::Destroy(&self->array00);
}
