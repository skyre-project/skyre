// name: memcpy_s_141437e50  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// memcpy_s-style secure copy: copies srcSize bytes to dst (dstSize capacity), zero-fills on overflow, returns errno_t.
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" int sub_141437e50(void* dst, size_t dstSize, const void* src, size_t srcSize) {
    if (!srcSize)
        return 0;
    if (!dst)
        goto bad16;
    if (src && dstSize >= srcSize) {
        crt_memcpy(dst, src, srcSize);
        return 0;
    }
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto bad16;
    if (dstSize >= srcSize)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
bad16:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
