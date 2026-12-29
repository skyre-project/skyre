// name: std::allocator<0x150>::deallocate  // src: GUESS (confidence: high) (std::allocator<T(0x150)>::deallocate(ptr, count))
// sub_14128a7d0: std::allocator<T(0x150)>::deallocate(ptr, count)
extern "C" void operator_delete_sized(void*);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_14128a7d0(long long allocator /* src: GUESS (medium) */, void* ptr, unsigned long long count) {
    unsigned long long bytes = 0x150ULL * count;
    void* block = ptr;
    if (bytes >= 0x1000) {
        bytes += 0x27;
        block = ((void**)ptr)[-1];
        if ((unsigned long long)((char*)ptr - (char*)block - 8) > 0x1F)
            _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(block);
}
