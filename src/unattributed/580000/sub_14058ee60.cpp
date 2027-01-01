// name: ReleaseVectorBuffer  // src: GUESS (confidence: medium) (frees begin buffer via allocator, zeroes begin/end/capacity pointers, handles large-block header)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_14058ee60(msvc::Vector<void*>* self) {
    self->Tidy();
}
