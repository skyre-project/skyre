// name: memcpy_s  // src: GUESS (confidence: high) (errno EINVAL/ERANGE pattern, memcpy_s semantics)
// memcpy_s: bounds-checked memcpy returning errno_t (0 / EINVAL / ERANGE)
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8

extern "C" int sub_1415d3670(void* dst /* src: GUESS (high) */, size_t dstSize /* src: GUESS (high) */,
                             const void* src /* src: GUESS (high) */, size_t srcSize /* src: GUESS (high) */) {
    if (!srcSize)
        return 0;
    if (!dst) {
    LABEL_3:
        // invalid destination: set errno to EINVAL and report it
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return 0x16;
    }
    if (src && dstSize >= srcSize) {
        crt_memcpy(dst, src, srcSize);
        return 0;
    }
    // copy failed or would overflow: zero the destination first, as memcpy_s does
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto LABEL_3;
    if (dstSize >= srcSize)
        return 0x16;
    // source larger than destination: set errno to ERANGE and report it
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
}
