// name: std::string::_Tidy  // src: GUESS (confidence: medium) (frees heap buffer when capacity >= 16, then resets size 0, capacity 15, first char 0 MSVC SSO patter)
// Destroys a string: frees its heap copy and leaves the empty string. Retail has this code twice (see sub_1401120b0).
#include "msvc_std.h"

extern "C" void sub_140110030(msvc::String* string) {
    string->Tidy();
}
