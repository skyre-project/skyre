// name: memcpy_s_14136bec0  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// errno_t memcpy_s(void* dest, size_t destSize, const void* src, size_t count)
#include <stddef.h>

extern "C" void* crt_memcpy(void* d, const void* s, size_t n);  // 1415a97ec
extern "C" void* crt_memset(void* d, int c, size_t n);  // 1415a97f8
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" int sub_14136bec0(void* dest, size_t destSize, const void* src, size_t count) {
    if (!count)
        return 0;
    if (!dest)
        goto e16;
    if (src && destSize >= count) {
        crt_memcpy(dest, src, count);
        return 0;
    }
    crt_memset(dest, 0, destSize);
    if (!src)
        goto e16;
    if (destSize >= count)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
e16:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
