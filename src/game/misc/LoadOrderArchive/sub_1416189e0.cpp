// name: memcpy_s  // src: GUESS (confidence: high) (memcpy_s-style comment, errno EINVAL/ERANGE)
// memcpy_s-style safe copy: zero-fills dst on overflow and sets errno (EINVAL/ERANGE).
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8

extern "C" int sub_1416189e0(void* dst /* src: GUESS (high) */, size_t dstSize /* src: GUESS (high) */, const void* src /* src: GUESS (high) */, size_t count /* src: GUESS (high) */) {
    if (!count)
        return 0;
    if (!dst)
        goto LABEL_3;
    if (src && dstSize >= count) {
        crt_memcpy(dst, src, count);
        return 0;
    }
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto LABEL_3;
    if (dstSize >= count)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
LABEL_3:
    // null dst or src with nonzero count: report EINVAL
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
