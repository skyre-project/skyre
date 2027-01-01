// name: bnet::OwnedPointer::~OwnedPointer_1413ac590  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413ac590: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
#include "bnet_scoped_pointer.h"

extern "C" void sub_1413ac590(bnet::ScopedPointer* self) noexcept { self->~ScopedPointer(); }
