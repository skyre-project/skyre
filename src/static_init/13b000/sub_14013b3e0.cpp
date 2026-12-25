// name: StdAllocator_Deallocate  // src: GUESS (confidence: medium) (multiplies count by sizeof 0xe8 and frees via the size-aware aligned-free path, matching allocator d)
// sub_14013b3e0: std::allocator<T>::deallocate(this, ptr, count), sizeof(T) = 0xe8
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

extern "C" void sub_14013b3e0(void* self, char* p, size_t n) {
    VecFree(p, n * 0xe8);
}
