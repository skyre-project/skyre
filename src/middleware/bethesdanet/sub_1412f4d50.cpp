// name: std::allocator<0x78>::deallocate  // src: GUESS (confidence: high) (size-class guard for 0x78-byte elements; large blocks carry a back-pointer header at p-8)
// sub_1412f4d50: size-class guard for 0x78-byte elements; large blocks carry a back-pointer header at p-8.
extern "C" void operator_delete_sized(void* p);  // 1415a743c
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_1412f4d50(long long a1, unsigned long long a2, unsigned long long a3) {
    unsigned long long p = a2;
    unsigned long long bytes = a3 * 0x78;
    if (bytes >= 0x1000) {
        bytes += 0x27;
        unsigned long long h = *(unsigned long long*)(a2 - 8);
        if (a2 - h - 8 <= 0x1F) {
            p = h;
        } else {
            _invalid_parameter_noinfo_noreturn();
        }
    }
    operator_delete_sized((void*)p);
}
