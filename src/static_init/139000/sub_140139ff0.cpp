// name: std::vector::_Tidy  // src: GUESS (confidence: medium) (frees buffer via sized delete, then nulls first/last/cap; static_init folder suggests a global vecto)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140139ff0(msvc::Vector<void*>* self) {
    self->Tidy();
}
