// name: ReleaseArrayBuffer  // src: GUESS (confidence: medium) (frees buffer at a1[0] via large-block header check, then zeroes begin/end/capacity)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140113d40(msvc::Vector<void*>* self) {
    self->Tidy();
}
