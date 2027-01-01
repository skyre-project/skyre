// name: MovementAgentPathFollowerFlight::ReleaseTwoSlots  // src: GUESS (confidence: low) (Called from the flight follower destructor; tears down two pointer-holder slots via ed0/ca0 and f30 )
// Destroys the 2 arrays of an object.
#include "bst_array.h"

namespace {
// src: SHAPE (class not known; the items of the arrays need no destructor)
struct Arrays {
    bst_array::HeapArray<void*> array00;  // 00
    bst_array::HeapArray<void*> array18;  // 18
};
}  // namespace

extern "C" void sub_1412295d0(Arrays* self) noexcept {
    bst_array::Destroy(&self->array18);
    bst_array::Destroy(&self->array00);
}
