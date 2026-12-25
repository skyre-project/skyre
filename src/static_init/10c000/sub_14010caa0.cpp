// name: std::string::operator=  // src: GUESS (confidence: high) (self check, then assign(data, size) with the short-string test capacity >= 16)
#include "msvc_std.h"

extern "C" msvc::String* std_string_assign_0d1b0(msvc::String* self, const char* text, size_t length);  // 14010d1b0: std::string::assign

extern "C" msvc::String* sub_14010caa0(msvc::String* self, const msvc::String* other) {
    if (self != other)
        std_string_assign_0d1b0(self, other->Data(), other->size);
    return self;
}
