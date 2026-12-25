// name: std::vector::_Tidy  // src: GUESS (confidence: high) (MSVC <vector> helper, also the destructor: frees the block, then clears the three pointers)
// Empties a vector of pointers and frees its block.
#include "msvc_std.h"

extern "C" void sub_14013b090(msvc::Vector<void*>* self) {
    self->Tidy();
}
