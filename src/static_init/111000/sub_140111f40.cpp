// name: std::string::operator<  // src: GUESS (confidence: medium) (memcmp over the common length, then the lengths)
// Whether the left string sorts before the right one.
#include "msvc_std.h"

extern "C" int crt_memcmp(const void* left, const void* right, size_t size);  // 1415a9804: memcmp

extern "C" bool sub_140111f40(const msvc::String* left, const msvc::String* right) {
    size_t common = right->size < left->size ? right->size : left->size;
    int order = crt_memcmp(left->Data(), right->Data(), common);
    return order != 0 ? order < 0 : left->size < right->size;
}
