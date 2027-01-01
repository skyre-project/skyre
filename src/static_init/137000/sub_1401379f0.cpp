// name: std_vector_Tidy  // src: GUESS (confidence: medium) (frees buffer via sized delete, then nulls first/last/cap; std::vector _Tidy pattern)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_1401379f0(msvc::Vector<void*>* self) {
    self->Tidy();
}
