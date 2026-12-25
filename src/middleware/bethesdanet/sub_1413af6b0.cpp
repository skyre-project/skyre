// name: memcpy_s_1413af6b0  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// memcpy_s-style safe copy with errno/invalid-parameter reporting (sub_1413af6b0)
#include <stddef.h>

extern "C" int* _errno(void);
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void _invalid_parameter_noinfo(void);

extern "C" int sub_1413af6b0(void* dst, size_t dstSize, const void* src, size_t srcSize) {
    if (!srcSize)
        return 0;
    if (!dst)
        goto inval;
    if (src && dstSize >= srcSize) {
        crt_memcpy(dst, src, srcSize);
        return 0;
    }
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto inval;
    if (dstSize >= srcSize)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
inval:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
