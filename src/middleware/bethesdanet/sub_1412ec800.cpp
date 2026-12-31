// name: std::allocator<void*>::deallocate_1412ec800  // src: GUESS (confidence: high) (std::allocator<T*>::deallocate(this, ptr, count))
// sub_1412ec800: cloned from sub_14010d550 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1412ec800: std::allocator<T*>::deallocate(this, ptr, count)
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

extern "C" void sub_1412ec800(void* self, char* p, unsigned long long n) {
    VecFree(p, n * 8);
}
