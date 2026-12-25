// name: std::allocator<0x58>::deallocate  // src: GUESS (confidence: high) (Sized deallocate for an array of 0x58-byte elements (MSVC aligned big-block path): when the byte count is >= 0x1000 the real base pointer is stored just before the user)
// Sized deallocate for an array of 0x58-byte elements (MSVC aligned big-block path): when the byte count is
// >= 0x1000 the real base pointer is stored just before the user pointer; validate it, then sized-free.
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_1412f4d10(void* /*unused*/, char* p, unsigned long long n) {
    unsigned long long bytes = 0x58 * n;
    if (bytes >= 0x1000) {
        bytes += 0x27;
        char* base = *(char**)(p - 8);
        if ((unsigned long long)(p - base - 8) > 0x1F)
            _invalid_parameter_noinfo_noreturn();
        p = base;
    }
    operator_delete_sized(p, bytes);
}
