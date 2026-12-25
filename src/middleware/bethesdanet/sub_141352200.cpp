// name: memcpy_s_141352200  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// memcpy_s: secure bounded memcpy with errno/invalid-parameter reporting (sub_141352200)
#include <stddef.h>

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec

extern "C" int sub_141352200(void* dst, size_t dstSize, const void* src, size_t srcSize) {
    if (!srcSize)
        return 0;
    if (!dst) {
    LABEL_3:
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return 0x16;
    }
    if (src && dstSize >= srcSize) {
        crt_memcpy(dst, src, srcSize);
        return 0;
    }
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto LABEL_3;
    if (dstSize >= srcSize)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
}
