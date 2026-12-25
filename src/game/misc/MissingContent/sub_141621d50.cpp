// name: memcpy_s  // src: GUESS (confidence: high) (signature and errno 0x16/0x22 match MSVC memcpy_s)
// memcpy_s(dest, destSize, src, count) -> errno_t
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* crt_memcpy(void* d, const void* s, size_t n);  // 1415a97ec
extern "C" void* crt_memset(void* d, int c, size_t n);  // 1415a97f8

extern "C" int sub_141621d50(void* dest /* src: GUESS (high) */, size_t destSize /* src: GUESS (high) */, const void* src /* src: GUESS (high) */, size_t count /* src: GUESS (high) */) {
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
