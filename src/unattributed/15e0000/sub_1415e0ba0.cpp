// name: memcpy_s  // src: GUESS (confidence: high) (Bounded copy with errno EINVAL/ERANGE returns and zero-fill on error matches the MSVC CRT memcpy_s)
// memcpy_s-style bounded copy: returns 0 on success, EINVAL (0x16) or ERANGE (0x22) on error
#include <stddef.h>

extern "C" void crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" void crt_memset(void* dst, int val, size_t n);  // 1415a97f8
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" int sub_1415e0ba0(void* dst /* src: GUESS (high) */, size_t dstSize /* src: GUESS (high) */, const void* src /* src: GUESS (high) */, size_t count /* src: GUESS (high) */) {
    if (!count)
        return 0;
    if (!dst)
        goto L3;
    if (src && dstSize >= count) {
        crt_memcpy(dst, src, count);
        return 0;
    }
    // zero the whole destination before reporting the error
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto L3;
    if (dstSize >= count)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
L3:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
