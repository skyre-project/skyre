// name: VectorPtr_Tidy  // src: GUESS (confidence: medium) (frees buffer via sized delete helper, nulls first/last/cap, matches std::vector _Tidy)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_14010c7d0(msvc::Vector<void*>* self) {
    self->Tidy();
}
