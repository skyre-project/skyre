// name: memcpy_s  // src: GUESS (confidence: high) (matches MSVC CRT memcpy_s: errno EINVAL 0x16/ERANGE 0x22, zero-fill on failure)
// memcpy_s: secure copy with errno/invalid-parameter reporting (sub_1415d12f0)
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8

extern "C" int sub_1415d12f0(void* dest /* src: GUESS (medium) */, size_t destSize /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */) {
    // Zero-length copy is a no-op and always succeeds.
    if (!count)
        return 0;
    if (!dest)
        goto err16;
    if (src && destSize >= count) {
        crt_memcpy(dest, src, count);
        return 0;
    }
    // Fill the destination with zeros before reporting the failure.
    crt_memset(dest, 0, destSize);
    if (!src)
        goto err16;
    if (destSize >= count)
        return 0x16;
    *_errno() = 0x22;
    _invalid_parameter_noinfo();
    return 0x22;
err16:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return 0x16;
}
