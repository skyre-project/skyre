// name: bnet::OwnedPointer::~OwnedPointer_1413ac5d0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413ac5d0: if a1[1] is set, call it with a1[0], then clear a1[0]; returns the call result (or 0).
#include "bnet_scoped_pointer.h"

extern "C" void sub_1413ac5d0(bnet::ScopedPointer* self) noexcept { self->~ScopedPointer(); }
