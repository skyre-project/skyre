// name: memcpy_s  // src: GUESS (confidence: high) (CRT memcpy_s pattern: validates dst/src/size, zero-fills dst on failure, sets errno EINVAL/ERANGE)
// memcpy_s: validated copy; zero-fills dst and sets errno on failure.
#include <stddef.h>

extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" int sub_141602690(void* dst /* src: GUESS (high) */, size_t dstSize /* src: GUESS (high) */, const void* src /* src: GUESS (high) */, size_t count /* src: GUESS (high) */) {
    if (!count)
        return 0;
    if (!dst)
        goto L3;
    if (src && dstSize >= count) {
        crt_memcpy(dst, src, count);
        return 0;
    }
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
