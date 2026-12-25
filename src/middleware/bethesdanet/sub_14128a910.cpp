// name: std::allocator::deallocate_14128a910  // src: GUESS (confidence: high) (size-class checked forwarder; validates header for large blocks, then tail-calls sub_1415a743c(ptr, size))
// sub_14128a910: size-class checked forwarder; validates header for large blocks, then tail-calls sub_1415a743c(ptr, size).
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" unsigned long long sub_14128a910(unsigned long long unusedArg /* src: GUESS (low) */, unsigned long long a2, unsigned long long a3) {
    unsigned long long n = a3 << 6;
    if (n >= 0x1000) {
        unsigned long long h = *(unsigned long long*)(a2 - 8);
        if (a2 - h - 8 <= 0x1f)
            return ((unsigned long long (*)(unsigned long long, unsigned long long))operator_delete_sized)(h, n + 0x27);
        _invalid_parameter_noinfo_noreturn();
        __assume(0);
    }
    return ((unsigned long long (*)(unsigned long long, unsigned long long))operator_delete_sized)(a2, n);
}
