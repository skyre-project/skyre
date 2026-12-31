// name: bnet::OwnedPointer::operator=  // src: GUESS (confidence: medium) (swaps the two {object, deleter} pairs and deletes the old object)
// Move assignment of a pointer that owns its object: what it held before is deleted.
#include "bnet_containers.h"

extern "C" bnet::OwnedPointer* sub_1414628e0(bnet::OwnedPointer* self, bnet::OwnedPointer* other) noexcept {
    self->TakeFrom(*other);
    return self;
}
