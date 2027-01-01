// name: bnet::OwnedPointer::~OwnedPointer_1412f98a0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a stored callback(obj) if present, clears the object slot, returns the callback value.
#include "bnet_owned_pointer.h"

extern "C" void sub_1412f98a0(bnet::OwnedPointer* self) noexcept { self->~OwnedPointer(); }
