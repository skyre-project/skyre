// name: VectorTidy  // src: GUESS (confidence: low) (frees buffer via sized delete, then nulls first/last/cap; no owning class visible)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140137ac0(msvc::Vector<void*>* self) {
    self->Tidy();
}
