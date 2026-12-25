// name: std::string::compare  // src: GUESS (confidence: high) (MSVC <string>: compares the common length, then the lengths)
// Orders two strings: negative, 0 or positive.
#include "msvc_std.h"

extern "C" int crt_memcmp(const void* left, const void* right, size_t size);  // 1415a9804: memcmp

extern "C" int sub_140110870(const msvc::String* left, const msvc::String* right) {
    const size_t common = right->size < left->size ? right->size : left->size;
    if (int order = crt_memcmp(left->Data(), right->Data(), common))
        return order;
    if (left->size < right->size)
        return -1;
    return left->size > right->size;
}
