// name: std::vector<T*>::_Tidy  // src: GUESS (confidence: medium) (frees buffer from first to cap, nulls first/last/cap, large-block header check)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_14012eca0(msvc::Vector<void*>* self) {
    self->Tidy();
}
