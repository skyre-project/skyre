// name: memcpy_s_14135f930  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// memcpy_s(dst, dstSize, src, count): bounded copy with errno/invalid-parameter reporting
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

extern "C" int sub_14135f930(void* dst, unsigned long long dstSize, const void* src, unsigned long long count) {
    if (!count)
        return 0;
    if (!dst)
        goto einval;
    if (src && dstSize >= count) {
        crt_memcpy(dst, src, count);
        return 0;
    }
    crt_memset(dst, 0, dstSize);
    if (!src)
        goto einval;
    if (dstSize >= count)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
einval:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
