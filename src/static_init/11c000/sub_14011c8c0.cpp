// name: ReleaseVectorBuffer  // src: GUESS (confidence: medium) (frees first..cap buffer via sized delete, then nulls first/last/cap pointers)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_14011c8c0(msvc::Vector<void*>* self) {
    self->Tidy();
}
