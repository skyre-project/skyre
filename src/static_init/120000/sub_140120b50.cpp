// name: std::vector<CHN*>::_Tidy  // src: GUESS (confidence: medium) (frees buffer via aligned-header check, then zeroes begin/end/cap pointers)
// Destroys a vector of pointers.
#include "msvc_std.h"

extern "C" void sub_140120b50(msvc::Vector<void*>* vector) {
    vector->Tidy();
}
