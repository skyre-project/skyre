// name: TArray_Tidy  // src: GUESS (confidence: low) (frees first..cap buffer via sized delete, then nulls first/last/cap; owner class unknown)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_14012c7d0(msvc::Vector<void*>* self) {
    self->Tidy();
}
