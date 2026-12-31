// name: bnet::OwnedPointer::operator=  // src: GUESS (confidence: medium) (swaps the two {object, deleter} pairs and deletes the old object)
// Move assignment of a pointer that owns its object.
#include "bnet_containers.h"

extern "C" bnet::OwnedPointer* sub_1414289c0(bnet::OwnedPointer* self, bnet::OwnedPointer* other) noexcept {
    self->TakeFrom(*other);
    return self;
}
