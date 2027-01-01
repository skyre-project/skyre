// name: std::vector<T*>::_Tidy  // src: GUESS (confidence: medium) (frees buffer from first to capacity, then nulls first/last/cap; MSVC-style sized free)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_14011cf90(msvc::Vector<void*>* self) {
    self->Tidy();
}
