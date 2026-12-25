// name: std::vector::_Tidy  // src: GUESS (confidence: high) (frees the block and empties the vector, 8-byte items; was: PointerVector_FreeBuffer)
// Frees the vector's block, if it has one.
#include "msvc_std.h"

extern "C" void sub_1401142d0(msvc::Vector<void*>* vector) {
    vector->Tidy();
}
