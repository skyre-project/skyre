// name: std::function::~function  // src: GUESS (confidence: high) (the callable at +0x38 deletes itself through slot 4, told whether it is a heap copy)
// Destroys the callable a std::function holds, if it holds one.
#include "msvc_function.h"

extern "C" void sub_140110830(msvc::Function* function) {
    function->Tidy();
}
