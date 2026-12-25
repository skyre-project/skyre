// name: Allocator_Deallocate  // src: GUESS (confidence: medium) (multiplies count by 0x58, then frees via aligned-free helper with header check)
// sub_14013b4d0: std::allocator<T>::deallocate(this, ptr, count), sizeof(T) = 0x58
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
struct Vec3 { char* first; char* last; char* cap; };
static __forceinline void VecFree(char* p, unsigned long long bytes) {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        char* h = *(char**)(p - 8);
        if ((unsigned long long)(p - h - 8) <= 0x1f) p = h;
        else _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(p, bytes);
}

extern "C" void sub_14013b4d0(void* self, char* p, size_t n) {
    VecFree(p, n * 0x58);
}
