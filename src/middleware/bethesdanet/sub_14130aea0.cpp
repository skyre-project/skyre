// name: memcpy_s_14130aea0  // src: GUESS (confidence: high) (the C library's checked copy: EINVAL for null, ERANGE and zeros when the target is too small)
// memcpy_s: bounded copy with errno/invalid-parameter reporting (sub_14130aea0)
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8

extern "C" int sub_14130aea0(void* dest, size_t destSize, const void* src, size_t count) {
    if (!count)
        return 0;
    if (!dest)
        goto einval;
    if (src && destSize >= count) {
        crt_memcpy(dest, src, count);
        return 0;
    }
    crt_memset(dest, 0, destSize);
    if (!src)
        goto einval;
    if (destSize >= count)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
einval:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
