// name: std::vector::_Tidy  // src: GUESS (confidence: medium) (frees the buffer via sized delete, then nulls first/last/cap, matching MSVC STL _Tidy)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140116d10(msvc::Vector<void*>* self) {
    self->Tidy();
}
