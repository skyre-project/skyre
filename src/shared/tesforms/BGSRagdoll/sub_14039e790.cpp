// name: BGSRagdoll::FootIK::~FootIK  // src: GUESS (confidence: medium) (destroys both lists; ~BGSRagdoll calls it for the part at +0xB0)
// Destroys the 2 arrays of an object.
#include "bst_array.h"

namespace {
// src: SHAPE (class not known; the items of the arrays need no destructor)
struct Arrays {
    unsigned char _pad_0[0x20];
    bst_array::HeapArray<void*> array20;  // 20
    bst_array::HeapArray<void*> array38;  // 38
};
}  // namespace

extern "C" void sub_14039e790(Arrays* self) noexcept {
    bst_array::Destroy(&self->array38);
    bst_array::Destroy(&self->array20);
}
