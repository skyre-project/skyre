// name: std::unique_ptr::operator=_1412c9000  // src: GUESS (confidence: high) (swaps pointer and deleter with the other one, which then deletes what it got)
// Move assignment of a pointer that owns its object together with the function that deletes it.
#include "bnet_containers.h"

extern "C" bnet::OwnedPointer* sub_1412c9000(bnet::OwnedPointer* self, bnet::OwnedPointer* other) noexcept {
    self->TakeFrom(*other);
    return self;
}
