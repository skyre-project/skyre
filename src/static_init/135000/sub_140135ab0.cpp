// name: std::vector::_Tidy  // src: GUESS (confidence: high) (frees the block and empties the vector, 4-byte items; was: ResetBufferedArray)
// Frees the vector's block, if it has one.
#include "msvc_std.h"

extern "C" void sub_140135ab0(msvc::Vector<int>* vector) {
    vector->Tidy();
}
