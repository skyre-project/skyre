// name: memcpy_s_141478b00  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// memcpy_s: secure bounded copy with errno/invalid-parameter reporting (MSVC CRT)
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8

extern "C" int sub_141478b00(void* dst, size_t dstSize, const void* src, size_t srcSize) {
    if (!srcSize)
        return 0;
    if (!dst)
        goto L_einval;
    if (src && dstSize >= srcSize) {
        crt_memcpy(dst, src, srcSize);
        return 0;
    }
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto L_einval;
    if (dstSize >= srcSize)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
L_einval:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
