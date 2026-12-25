// name: std::vector<CHN*>::_Tidy  // src: GUESS (confidence: medium) (frees buffer with large-block aligned-pointer adjust, then nulls begin/end/capacity pointers)
// Destroys a vector of pointers; the same code as sub_140120b50, for another type.
#include "msvc_std.h"

extern "C" void sub_140135d70(msvc::Vector<void*>* vector) {
    vector->Tidy();
}
