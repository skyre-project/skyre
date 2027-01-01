// name: ReleaseVectorBuffer  // src: GUESS (confidence: medium) (frees buffer via sub_1415a743c, handles over-aligned header pointer, zeroes begin/end/cap)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140140af0(msvc::Vector<void*>* self) {
    self->Tidy();
}
