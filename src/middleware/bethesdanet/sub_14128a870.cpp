// name: std::allocator::deallocate_14128a870  // src: GUESS (confidence: high) (std::allocator<T>::deallocate(this, ptr, count), sizeof(T) = 0x20)
// sub_14128a870: cloned from sub_14010d5b0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14128a870: std::allocator<T>::deallocate(this, ptr, count), sizeof(T) = 0x20
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
struct Vec3 {
    char* first;
    char* last;
    char* cap;
};
// std::_Deallocate: whether the distance between a block that was aligned by hand and the allocated address below it is impossible.
static __forceinline bool IsBadShift(unsigned long long shift) {
    return shift < 8 || shift > 39;
}

static __forceinline void VecFree(char* p, unsigned long long bytes) {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        char* h = *(char**)(p - 8);
        if (!IsBadShift((unsigned long long)(p - h)))
            p = h;
        else
            _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(p, bytes);
}

extern "C" void sub_14128a870(void* self, char* p, unsigned long long n) {
    VecFree(p, n * 0x20);
}
