// name: memcpy_s  // src: GUESS (confidence: high) (MSVC CRT bounded copy; zero-count check, errno 0x16/0x22 on bad args, memset-on-failure)
// memcpy_s-style bounded copy with errno/invalid-parameter reporting (sub_1415ce5a0)
#include <stddef.h>

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8

extern "C" int sub_1415ce5a0(void* dest /* src: GUESS (medium) */, size_t destSize /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */) {
    if (!count)
        return 0;
    if (!dest) {
    LABEL_3:
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return 0x16;
    }
    if (src && destSize >= count) {
        crt_memcpy(dest, src, count);
        return 0;
    }
    crt_memset(dest, 0, destSize);
    if (!src)
        goto LABEL_3;
    if (destSize >= count)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
}
