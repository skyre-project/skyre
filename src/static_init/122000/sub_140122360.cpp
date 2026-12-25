// name: std::operator!=(const string&, const string&)  // src: GUESS (confidence: high) (MSVC <string>: different lengths or different characters)
// Whether two strings differ.
#include "msvc_std.h"

extern "C" int crt_memcmp(const void* left, const void* right, size_t size);  // 1415a9804: memcmp

extern "C" bool sub_140122360(const msvc::String* left, const msvc::String* right) {
    return left->size != right->size || crt_memcmp(left->Data(), right->Data(), left->size) != 0;
}
