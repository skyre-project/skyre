// name: ReleaseVectorBuffer  // src: GUESS (confidence: medium) (frees first..cap buffer via sized delete, then nulls first/last/cap; std::vector _Tidy shape)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140116ca0(msvc::Vector<void*>* self) {
    self->Tidy();
}
