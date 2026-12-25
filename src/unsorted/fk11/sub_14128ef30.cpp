// name: SafeStringCopy  // src: GUESS (confidence: medium) (wraps strncpy_s with _TRUNCATE-style count, null-checks src and dst, zeroes dst on null src)
// sub_14128ef30: safe string copy wrapper around strncpy_s with _TRUNCATE
#include <stddef.h>

extern "C" __declspec(dllimport) int strncpy_s(char* dst, size_t dstSize, const char* src, size_t count);

extern "C" void sub_14128ef30(const char* src, char* dst, size_t dstSize) {
    if (dst && dstSize) {
        if (src) {
            strncpy_s(dst, dstSize, src, -1);
        } else {
            *dst = 0;
        }
    }
}
