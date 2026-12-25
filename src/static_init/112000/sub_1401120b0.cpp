// name: std::string::_Tidy_deallocate  // src: GUESS (confidence: medium) (frees heap buffer when capacity >= 16, then resets size to 0, capacity to 15, first char to 0)
// Destroys a string: frees its heap copy and leaves the empty string.
#include "msvc_std.h"

extern "C" void sub_1401120b0(msvc::String* string) {
    string->Tidy();
}
