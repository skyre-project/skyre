// name: memcpy_s_14145aff0  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// memcpy_s-style bounded copy (errno_t sub_14145aff0(dst, dstsz, src, n)) with errno/invalid-parameter reporting
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8

extern "C" int sub_14145aff0(void* dst, size_t dstsz, const void* src, size_t n) {
    if (!n)
        return 0;
    if (!dst)
        goto err16;
    if (src && dstsz >= n) {
        crt_memcpy(dst, src, n);
        return 0;
    }
    crt_memset(dst, 0, dstsz);
    if (!src)
        goto err16;
    if (dstsz >= n)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
err16:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
