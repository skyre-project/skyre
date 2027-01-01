// name: ReleaseDualHolderSlots  // src: GUESS (confidence: low) (releases holders at +0x18/+0x0 in sequence, zeroing paired +0x28/+0x10 fields, EH-framed cleanup)
// Destroys the 2 arrays of an object.
#include "bst_array.h"

namespace {
// src: SHAPE (class not known; the items of the arrays need no destructor)
struct Arrays {
    bst_array::HeapArray<void*> array00;  // 00
    bst_array::HeapArray<void*> array18;  // 18
};
}  // namespace

extern "C" void sub_1409046e0(Arrays* self) noexcept {
    bst_array::Destroy(&self->array18);
    bst_array::Destroy(&self->array00);
}
