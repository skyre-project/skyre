// name: FixedVector::clear  // src: GUESS (confidence: medium) (deletes the objects of the owned pointers, in the vector or on the heap, and sets the size to 0)
// Deletes all objects of a vector of owned pointers that keeps its first items inside itself.
#include "bnet_support.h"

using PointerVector = bnet::SmallVector<bnet::OwnedPointer, 1>;  // how many items fit into it does not matter here

extern "C" void bnet_FixedVector_OwnedPointer_Destroy_Inline_28e80(PointerVector* self) throw(...);  // 141428e80: destroys the items inside the vector

extern "C" void sub_14142b8a0(PointerVector* self) {
    if (self->IsInline()) {
        bnet_FixedVector_OwnedPointer_Destroy_Inline_28e80(self);
    } else {
        bnet::DestroyItems(self->first, self->last, [](bnet::OwnedPointer* pointer) noexcept {
            if (pointer->deleter)
                pointer->deleter(pointer->object);
            pointer->object = nullptr;
        });
        self->last = self->first;
    }
    self->size = 0;
}
