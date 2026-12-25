// name: memcpy_s  // src: GUESS (confidence: high) (MSVC CRT memcpy_s: errno 0x16/0x22 and _invalid_parameter_noinfo on bad args)
#include <windows.h>
#include <stddef.h>

extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

// Copies srcSize bytes when they fit in dstSize; otherwise zero-fills dst and reports an error.
extern "C" int sub_141615710(void* dst /* src: GUESS (high) */, size_t dstSize /* src: GUESS (high) */,
                             const void* src /* src: GUESS (high) */, size_t srcSize /* src: GUESS (high) */) {
    if (!srcSize)
        return 0;
    if (!dst)
        goto L3;
    if (src && dstSize >= srcSize) {
        crt_memcpy(dst, src, srcSize);
        return 0;
    }
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto L3;
    if (dstSize >= srcSize)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
L3:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
