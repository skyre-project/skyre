// name: std_vector_Tidy  // src: GUESS (confidence: medium) (frees buffer via sized delete, nulls first/last/cap, no owning class)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140138870(msvc::Vector<void*>* self) {
    self->Tidy();
}
