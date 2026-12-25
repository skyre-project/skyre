// name: memcpy_s  // src: GUESS (confidence: high) (matches CRT memcpy_s: zero-count success, EINVAL/ERANGE via _errno, zeroes dst on failure)
// memcpy_s: bounds-checked copy with errno/invalid-parameter reporting (sub_1410243c0)
#include <stddef.h>

extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" int sub_1410243c0(void* dst /* src: GUESS (high) */, size_t dstSize /* src: GUESS (high) */, const void* src /* src: GUESS (high) */, size_t count /* src: GUESS (high) */) {
    // A zero-length copy is always a success, even with bad pointers.
    if (!count)
        return 0;
    if (!dst) {
    LABEL_3:
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return 0x16;
    }
    if (src && dstSize >= count) {
        crt_memcpy(dst, src, count);
        return 0;
    }
    // Zero the destination before reporting the failure, as the CRT does.
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto LABEL_3;
    if (dstSize >= count)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
}
