// name: std::string::_Tidy_deallocate  // src: GUESS (confidence: high) (frees the heap text when the capacity is 16 or more, then becomes the empty string)
// Frees the string's heap copy, if it has one, and makes it the empty string.
#include "msvc_std.h"

extern "C" void sub_14013fbe0(msvc::String* self) {
    self->Tidy();
}
