// name: memcpy_s_141369ad0  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// memcpy_s-style safe copy: zero-fills dst on overflow, sets errno/invalid-param on error
#include <windows.h>
#include <stddef.h>

extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" int sub_141369ad0(void* dst, size_t dstSize, const void* src, size_t srcSize) {
    if (!srcSize)
        return 0;
    if (!dst)
        goto bad16;
    if (src && dstSize >= srcSize) {
        crt_memcpy(dst, src, srcSize);
        return 0;
    }
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto bad16;
    if (dstSize >= srcSize)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
bad16:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
