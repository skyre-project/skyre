// name: Vector_Tidy  // src: GUESS (confidence: medium) (frees buffer from first to cap via sized/aligned delete, then nulls first/last/cap)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140134e30(msvc::Vector<void*>* self) {
    self->Tidy();
}
