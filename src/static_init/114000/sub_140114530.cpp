// name: std::string::append  // src: GUESS (confidence: high) (MSVC std::string layout; grows buffer with memmove/memcpy, appends count bytes and null-terminates)
// sub_140114530 -- std::string::append(const char* ptr, size_t count) (MSVC 14.16 layout:
// union{buf[16];char* ptr} at +0, _Mysize at +0x10, _Myres (capacity) at +0x18).
// Returns the string. Grows via sub_14010ec50 (allocate) / sub_1415a743c (sized free).
typedef unsigned long long u64;

extern "C" void* MemoryManager_AllocAligned_0ec50(u64);  // 14010ec50: operator new
extern "C" void  operator_delete_sized(void*, u64);  // 1415a743c: operator delete(p, size)
extern "C" __declspec(noreturn) void ThrowStringLengthError();   // std::_Xlength_error
extern "C" void  crt_memcpy(void*, const void*, u64);  // 1415a97ec: memcpy
extern "C" void  crt_memmove(void*, const void*, u64);  // 1415a97f2: memmove
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn();

extern "C" u64* sub_140114530(u64* self, const char* ptr, u64 count) {
    const u64 kMax = 0x7fffffffffffffffull;
    u64 oldSize = self[2];
    u64 oldCap  = self[3];
    if (count <= oldCap - oldSize) {
        self[2] = oldSize + count;
        char* base = (char*)self;
        if (oldCap >= 0x10) base = (char*)self[0];
        crt_memmove(base + oldSize, ptr, count);
        base[oldSize + count] = 0;
        return self;
    }
    if (kMax - oldSize < count) ThrowStringLengthError();
    u64 newSize = oldSize + count;
    u64 masked = newSize | 0xf;
    u64 newCap = kMax;
    if (masked <= kMax && oldCap <= kMax - (oldCap >> 1)) {
        u64 growth = oldCap + (oldCap >> 1);
        newCap = masked < growth ? growth : masked;
    }
    char* np = (char*)MemoryManager_AllocAligned_0ec50(newCap + 1);
    self[2] = newSize;
    self[3] = newCap;
    char* dst = np + oldSize;
    if (oldCap >= 0x10) {
        char* op = (char*)self[0];
        crt_memcpy(np, op, oldSize);
        crt_memcpy(dst, ptr, count);
        dst[count] = 0;
        u64 bytes = oldCap + 1;
        void* blk = op;
        if (bytes >= 0x1000) {
            char* cont = (char*)((u64*)op)[-1];
            bytes += 0x27;
            u64 delta = (u64)(op - cont);
            if (delta - 8 > 0x1f) _invalid_parameter_noinfo_noreturn();
            blk = cont;
        }
        operator_delete_sized(blk, bytes);
    } else {
        crt_memcpy(np, self, oldSize);
        crt_memcpy(dst, ptr, count);
        dst[count] = 0;
    }
    self[0] = (u64)np;
    return self;
}
