// name: bnet::OwnedPointer::~OwnedPointer_1412f9920  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Conditional invoke-and-clear of a two-slot callable (a1[0]=arg, a1[1]=fn); returns fn slot value.
#include "bnet_scoped_pointer.h"

extern "C" void sub_1412f9920(bnet::ScopedPointer* self) noexcept { self->~ScopedPointer(); }
