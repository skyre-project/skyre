// name: bnet::OwnedPointer::~OwnedPointer  // src: GUESS (confidence: medium) (deletes the object with the deleter stored beside it)
// sub_141310c60: an owned pointer lets go: its deleter gets the object, and the pointer to it is cleared.
#include "bnet_containers.h"

extern "C" void sub_141310c60(bnet::OwnedPointer* self) noexcept {
    self->Reset();
}
