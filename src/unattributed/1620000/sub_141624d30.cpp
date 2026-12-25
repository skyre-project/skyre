// name: memcpy_s  // src: GUESS (confidence: high) (Matches the MSVC CRT memcpy_s: EINVAL/ERANGE errno codes, zero-fill of dst on failure, invalid_param)
// memcpy_s: bounds-checked copy with errno/invalid-parameter reporting (returns errno_t).
#include <string.h>
#include <stddef.h>

extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" int sub_141624d30(void* dst /* src: GUESS (high) */, size_t dstSize /* src: GUESS (high) */, const void* src /* src: GUESS (high) */, size_t srcSize /* src: GUESS (high) */) {
    if (!srcSize)
        return 0;
    if (!dst)
        goto einval;
    if (src && dstSize >= srcSize) {
        crt_memcpy(dst, src, srcSize);
        return 0;
    }
    crt_memset(dst, 0, dstSize);  // zero the destination before reporting the failure
    if (!src)
        goto einval;
    if (dstSize >= srcSize)
        return 0x16;
    *_errno() = 0x22;  // ERANGE
    _invalid_parameter_noinfo();
    return 0x22;
einval:
    *_errno() = 0x16;  // EINVAL
    _invalid_parameter_noinfo();
    return 0x16;
}
