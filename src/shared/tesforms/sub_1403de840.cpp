// name: ResetPairedHandles  // src: GUESS (confidence: low) (releases two pointer slots at +0x80 and +0x68, zeroes their paired ints at +0x90 and +0x78)
// Destroys the 2 arrays of an object.
#include "bst_array.h"

namespace {
// src: SHAPE (class not known; the items of the arrays need no destructor)
struct Arrays {
    unsigned char _pad_0[0x68];
    bst_array::HeapArray<void*> array68;  // 68
    bst_array::HeapArray<void*> array80;  // 80
};
}  // namespace

extern "C" void sub_1403de840(Arrays* self) noexcept {
    bst_array::Destroy(&self->array80);
    bst_array::Destroy(&self->array68);
}
