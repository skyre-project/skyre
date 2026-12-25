// name: memcpy_s_1413d1f40  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// memcpy_s-style safe copy: validates dst/src/sizes, copies or zero-fills, sets errno on error
#include <windows.h>
#include <string.h>
#include <stddef.h>

extern "C" void crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" int sub_1413d1f40(void* dst, size_t dstSize, const void* src, size_t count) {
    if (!count)
        return 0;
    if (!dst)
        goto LABEL_3;
    if (src && dstSize >= count) {
        crt_memcpy(dst, src, count);
        return 0;
    }
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto LABEL_3;
    if (dstSize >= count)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
LABEL_3:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
