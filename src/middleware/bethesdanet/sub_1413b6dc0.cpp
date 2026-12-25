// memcpy_s(dst, dstSize, src, count) -- errno_t safe copy with errno/invalid_parameter on failure
#include <stddef.h>

extern "C" __declspec(dllimport) int* sub_1000000000001a1(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8

extern "C" int sub_1413b6dc0(void* dst, size_t dstSize, const void* src, size_t count) {
    if (!count)
        return 0;
    if (!dst) {
    LABEL_3:
        *sub_1000000000001a1() = 0x16;
        _invalid_parameter_noinfo();
        return 0x16;
    }
    if (src && dstSize >= count) {
        crt_memcpy(dst, src, count);
        return 0;
    }
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto LABEL_3;
    if (dstSize >= count)
        return 0x16;
    *sub_1000000000001a1() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
}
