// name: std::vector<T*>::_Tidy  // src: GUESS (confidence: medium) (frees buffer from first to cap, then nulls first/last/cap; no owning class visible)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140116b00(msvc::Vector<void*>* self) {
    self->Tidy();
}
