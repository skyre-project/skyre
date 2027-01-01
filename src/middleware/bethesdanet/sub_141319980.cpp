// name: bnet::OwnedPointer::~OwnedPointer_141319980  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141319980: an owned pointer lets go: its deleter gets the object, and the pointer to it is cleared.
#include "bnet_containers.h"

extern "C" void sub_141319980(bnet::OwnedPointer* self) noexcept {
    self->Reset();
}
