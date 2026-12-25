// name: memcpy_s_14135f280  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// memcpy_s: bounds-checked copy with errno/invalid-parameter reporting (sub_14135f280).
#include <stddef.h>

extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" int sub_14135f280(void* dest, size_t destSize, const void* src, size_t count) {
    if (!count)
        return 0;
    if (!dest)
        goto err16;
    if (src && destSize >= count) {
        crt_memcpy(dest, src, count);
        return 0;
    }
    crt_memset(dest, 0, destSize);
    if (!src)
        goto err16;
    if (destSize >= count)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
err16:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
