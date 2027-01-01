// name: bnet::OwnedPointer::~OwnedPointer_1412f98a0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a stored callback(obj) if present, clears the object slot, returns the callback value.
#include "bnet_scoped_pointer.h"

extern "C" void sub_1412f98a0(bnet::ScopedPointer* self) noexcept { self->~ScopedPointer(); }
