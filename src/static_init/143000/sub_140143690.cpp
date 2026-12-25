// name: std::vector<CHN*>::~vector  // src: GUESS (confidence: medium) (frees buffer with large-block header unwind, then zeroes begin/end/cap; folder is static_init)
// Frees the vector's block and leaves it empty.
#include "msvc_std.h"

extern "C" void sub_140143690(msvc::Vector<void*>* self) {
    self->Tidy();
}
