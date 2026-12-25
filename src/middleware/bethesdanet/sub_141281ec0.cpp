// name: std::function::~function  // src: GUESS (confidence: high) (asks the callable to delete itself)
// Destroys a std::function.
#include "msvc_function.h"

extern "C" void sub_141281ec0(msvc::Function* self) {
    self->Tidy();
}
