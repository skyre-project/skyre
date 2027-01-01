// name: std::vector::_Tidy  // src: GUESS (confidence: medium) (frees first..cap buffer via sized delete, then nulls first/last/cap; a std::vector-style tidy)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_1401343b0(msvc::Vector<void*>* self) {
    self->Tidy();
}
