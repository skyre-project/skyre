// name: std::vector_Tidy  // src: GUESS (confidence: medium) (frees buffer via sized delete with aligned-header check, then nulls first/last/cap pointers)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140138720(msvc::Vector<void*>* self) {
    self->Tidy();
}
