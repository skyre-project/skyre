// name: bnet::OwnedPointer::~OwnedPointer  // src: GUESS (confidence: medium) (deletes the object with the deleter stored beside it)
// Deletes the object that the pointer owns.
#include "bnet_containers.h"

extern "C" void sub_1413cc970(bnet::OwnedPointer* self) noexcept {
    self->Reset();
}
