// name: std_vector_Tidy  // src: GUESS (confidence: medium) (frees first..cap buffer via aligned-delete helper, then nulls first/last/cap)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140585820(msvc::Vector<void*>* self) {
    self->Tidy();
}
