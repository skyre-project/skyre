// name: StrncpySafe_Wrapper  // src: GUESS (confidence: low) (thin wrapper forwarding dst, size, src, count to strncpy_s and returning dst)
// sub_1411863b0: forwards to strncpy_s(sub_1415a9882) and returns dst.
#include <stddef.h>

extern "C" int crt_strncpy_s(char* dst, size_t dstsz, const char* src, size_t count);  // 1415a9882

extern "C" char* sub_1411863b0(char* dst /* src: GUESS (high) */, size_t dstsz /* src: GUESS (high) */, const char* src /* src: GUESS (high) */, size_t count /* src: GUESS (high) */) {
    crt_strncpy_s(dst, dstsz, src, count);
    return dst;
}
