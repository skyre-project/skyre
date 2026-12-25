// name: Allocator::Deallocate  // src: GUESS (confidence: medium) (scales count by 0x170, then frees via VecFree/sub_1415a743c, an aligned-free path)
// sub_14011d560: std::allocator<T>::deallocate(this, ptr, count), sizeof(T) = 0x170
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

extern "C" void sub_14011d560(void* self, char* p, size_t n) {
    VecFree(p, n * 0x170);
}
