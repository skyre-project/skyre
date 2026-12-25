// name: memcpy_s_141437fa0  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// memcpy_s-style bounded copy: returns 0 on success, EINVAL (0x16) or ERANGE (0x22) on error.
#include <stddef.h>

extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" void* crt_memcpy(void* d, const void* s, size_t n);  // 1415a97ec
extern "C" void* crt_memset(void* d, int c, size_t n);  // 1415a97f8

extern "C" int sub_141437fa0(void* dst, size_t dstSize, const void* src, size_t count) {
    if (!count)
        return 0;
    if (!dst)
        goto bad_arg;
    if (src && dstSize >= count) {
        crt_memcpy(dst, src, count);
        return 0;
    }
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto bad_arg;
    if (dstSize >= count)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
bad_arg:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
