// memcpy_s-style checked copy (sub_141365f10): returns errno_t, sets errno + invalid-parameter on error.
extern "C" __declspec(dllimport) int* sub_1000000000001a1(void);
extern "C" __declspec(dllimport) void sub_1000000000001a3(void);
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8

extern "C" int sub_141365f10(void* dest, size_t destSize, const void* src, size_t count) {
    if (!count)
        return 0;
    if (!dest)
        goto L3;
    if (src && destSize >= count) {
        crt_memcpy(dest, src, count);
        return 0;
    }
    crt_memset(dest, 0, destSize);
    if (!src)
        goto L3;
    if (destSize >= count)
        return 0x16;
    *sub_1000000000001a1() = 0x22;
    sub_1000000000001a3();
    return 0x22;
L3:
    *sub_1000000000001a1() = 0x16;
    sub_1000000000001a3();
    return 0x16;
}
