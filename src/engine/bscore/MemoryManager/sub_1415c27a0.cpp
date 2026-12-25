// name: memcpy_s  // src: GUESS (confidence: high) (matches the memcpy_s signature comment below and its errno/invalid-parameter path)
// memcpy_s(dst, dstSize, src, srcSize) -> errno_t
#include <stddef.h>
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" int sub_1415c27a0(void* dst /* src: GUESS (high) */, size_t dstSize /* src: GUESS (high) */, const void* src /* src: GUESS (high) */, size_t srcSize /* src: GUESS (high) */) {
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
