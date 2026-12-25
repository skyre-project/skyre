// name: SafeMemcpy  // src: GUESS (confidence: medium) (memcpy_s-style bounded copy; zero-fills dst on failure, sets errno, calls invalid-parameter handler)
// memcpy_s-style bounded copy (dst, dstSize, src, srcSize) -> errno_t
#include <windows.h>
#include <stddef.h>

extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" int sub_14102ab20(void* dst /* src: GUESS (high) */, size_t dstSize /* src: GUESS (high) */, const void* src /* src: GUESS (high) */, size_t srcSize /* src: GUESS (high) */) {
    // srcSize == 0 is a no-op success
    if (!srcSize)
        return 0;
    if (!dst)
        goto LABEL_3;
    if (src && dstSize >= srcSize) {
        crt_memcpy(dst, src, srcSize);
        return 0;
    }
    // on failure, zero the destination before reporting the error
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto LABEL_3;
    if (dstSize >= srcSize)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
LABEL_3:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
