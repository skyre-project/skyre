// name: memcpy_s_14137b7d0  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// errno_t memcpy_s(void* dst, size_t dstSize, const void* src, size_t count)
#include <string.h>
#include <stddef.h>

extern "C" __declspec(dllimport) int* sub_1000000000001a1(void);
extern "C" __declspec(dllimport) void sub_1000000000001a3(void);
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8

extern "C" int sub_14137b7d0(void* dst, size_t dstSize, const void* src, size_t count) {
    if (count == 0)
        return 0;
    if (dst == 0)
        goto err16;
    if (src != 0 && dstSize >= count) {
        crt_memcpy(dst, src, count);
        return 0;
    }
    crt_memset(dst, 0, dstSize);
    if (src == 0)
        goto err16;
    if (dstSize >= count)
        return 0x16;
    *sub_1000000000001a1() = 0x22;
    sub_1000000000001a3();
    return 0x22;
err16:
    *sub_1000000000001a1() = 0x16;
    sub_1000000000001a3();
    return 0x16;
}
