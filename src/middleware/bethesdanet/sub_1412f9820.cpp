// name: bnet::OwnedPointer::~OwnedPointer_1412f9820  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412f9820: if a1[1] is set, call it with a1[0], then zero a1[0]; else just zero a1[0]. Returns the call result (rax).
#include "bnet_owned_pointer.h"

extern "C" void sub_1412f9820(bnet::OwnedPointer* self) noexcept { self->~OwnedPointer(); }
