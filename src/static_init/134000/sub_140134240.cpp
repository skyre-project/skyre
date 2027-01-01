// name: TArray_Tidy  // src: GUESS (confidence: medium) (frees the buffer via sized delete, then nulls first/last/cap pointers)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140134240(msvc::Vector<void*>* self) {
    self->Tidy();
}
