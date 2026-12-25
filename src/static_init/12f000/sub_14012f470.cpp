// name: StdAllocatorPtr_Deallocate  // src: GUESS (confidence: medium) (frees n*8 bytes via sub_1415a743c, with a large-block header check; a pointer-array deallocate wrapp)
// sub_14012f470: std::allocator<T*>::deallocate(this, ptr, count)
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

extern "C" void sub_14012f470(void* self, char* p, size_t n) {
    VecFree(p, n * 8);
}
