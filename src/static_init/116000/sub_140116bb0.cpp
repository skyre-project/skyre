// name: VectorPtr_Tidy  // src: GUESS (confidence: medium) (frees the buffer via sized delete, then nulls first/last/cap; no owning class is visible)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140116bb0(msvc::Vector<void*>* self) {
    self->Tidy();
}
