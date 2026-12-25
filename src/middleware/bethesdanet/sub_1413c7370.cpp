// name: memcpy_s_1413c7370  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
extern "C" int sub_1413c7370(void* dst, size_t dstSize, const void* src, size_t srcSize);
extern "C" void* crt_memcpy(void* d, const void* s, size_t n);  // 1415a97ec
extern "C" void* crt_memset(void* d, int c, size_t n);  // 1415a97f8
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" int sub_1413c7370(void* dst, size_t dstSize, const void* src, size_t srcSize) {
    if (!srcSize)
        return 0;
    if (!dst)
        goto err16;
    if (src && dstSize >= srcSize) {
        crt_memcpy(dst, src, srcSize);
        return 0;
    }
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto err16;
    if (dstSize >= srcSize)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
err16:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
