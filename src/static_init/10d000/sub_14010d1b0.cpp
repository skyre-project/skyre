// name: std::string::assign  // src: GUESS (confidence: high) (MSVC std::string layout size at +0x10, capacity at +0x18; copies n bytes, grows via allocator, retur)
// sub_14010d1b0 -- std::string::assign(const char* s, size_t n) (MSVC14 STL layout:
//   +0 ptr/SSO[16], +0x10 size, +0x18 capacity), custom allocator = sub_14010ec50.
//   Returns this.

namespace {
// Struct_14010d1b0_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_14010d1b0_a1 {
    unsigned char _pad_0[0x10];
    long long length;                    // 10  src: GUESS (medium)
    long long capacity;                    // 18  src: GUESS (medium)
};
}

namespace {
// Struct_14010d1b0_buf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14010d1b0_buf {
    long long allocationBase;                    // 00  src: GUESS (medium)
};
}
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memmove(void*, const void*, unsigned long long);

extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void  operator_delete_sized(void* p, unsigned long long n);  // 1415a743c: sized operator delete
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50: allocate
extern "C" __declspec(noreturn) void ThrowStringLengthError(void);                // _Xlength_error

extern "C" long long* sub_14010d1b0(long long* self, const void* src, size_t n) {
    unsigned long long cap = (unsigned long long)((Struct_14010d1b0_a1*)self)->capacity;
    if (n <= cap) {
        long long* dst = self;
        if (0x10 <= cap) dst = (long long*)self[0];
        ((Struct_14010d1b0_a1*)self)->length = n;
        memmove(dst, src, n);
        ((char*)dst)[n] = 0;
    } else {
        if (n > 0x7fffffffffffffffULL) ThrowStringLengthError();
        unsigned long long newcap = 0x7fffffffffffffffULL;
        unsigned long long want = n | 0xf;
        if (want <= 0x7fffffffffffffffULL && cap <= 0x7fffffffffffffffULL - (cap >> 1)) {
            unsigned long long grown = (cap >> 1) + cap;
            newcap = want;
            if (want < grown) newcap = grown;
        }
        char* p = (char*)MemoryManager_AllocAligned_0ec50(newcap + 1);
        ((Struct_14010d1b0_a1*)self)->length = n;
        ((Struct_14010d1b0_a1*)self)->capacity = newcap;
        memcpy(p, src, n);
        p[n] = 0;
        if (0x10 <= cap) {
            long long buf = self[0];
            unsigned long long sz = cap + 1;
            long long base = buf;
            if (0x1000 <= sz) {
                base = ((Struct_14010d1b0_buf*)buf)[-1].allocationBase;
                sz = cap + 0x28;
                if ((unsigned long long)(buf - base - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized((void*)base, sz);
        }
        self[0] = (long long)p;
    }
    return self;
}
