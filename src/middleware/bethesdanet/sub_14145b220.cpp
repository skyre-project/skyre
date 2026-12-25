// name: memcpy_s_14145b220  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// memcpy_s-style safe copy: returns 0 on success, EINVAL (0x16) or ERANGE (0x22) on error
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8

extern "C" int sub_14145b220(void* dst, size_t dstSize, const void* src, size_t srcSize) {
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
