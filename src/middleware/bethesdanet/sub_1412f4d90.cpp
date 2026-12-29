// name: std::allocator<0x38>::deallocate  // src: GUESS (confidence: high) (std::allocator<T(0x38)>::deallocate(ptr, count): undo over-aligned header, then free)
// sub_1412f4d90: std::allocator<T(0x38)>::deallocate(ptr, count): undo over-aligned header, then free
extern "C" void operator_delete_sized(void*);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_1412f4d90(long long allocator /* src: GUESS (low) */, void* ptr, unsigned long long count) {
    unsigned long long bytes = 0x38ULL * count;
    void* block = ptr;
    if (bytes >= 0x1000) {
        bytes += 0x27;
        block = ((void**)ptr)[-1];
        if ((unsigned long long)((char*)ptr - (char*)block - 8) > 0x1F)
            _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(block);
}
