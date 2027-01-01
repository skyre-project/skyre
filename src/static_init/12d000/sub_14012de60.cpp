// name: Vec_Tidy  // src: GUESS (confidence: medium) (frees buffer from first to cap, then nulls first/last/cap; no owning class visible)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_14012de60(msvc::Vector<void*>* self) {
    self->Tidy();
}
