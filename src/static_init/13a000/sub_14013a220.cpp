// name: std::string::find  // src: GUESS (confidence: medium) (SSO string layout capacity at [3], size at [2] passed to a memfind-style helper with a pos argument)
// Returns where `needle` first appears in the string at or behind `position`, or npos.
#include "msvc_std.h"

extern "C" size_t StrFindSubstring(const char* text, size_t size, size_t position, const char* needle, size_t needleSize);  // 140115560: std::_Traits_find

extern "C" size_t sub_14013a220(const msvc::String* string, const msvc::String* needle, size_t position) {
    return StrFindSubstring(string->Data(), string->size, position, needle->Data(), needle->size);
}
