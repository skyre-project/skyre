// name: ReleaseVectorBuffer  // src: GUESS (confidence: medium) (frees the buffer via sized delete, then nulls first/last/cap; no owning class visible)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140137b40(msvc::Vector<void*>* self) {
    self->Tidy();
}
