// name: std::vector<T>::_Buynow  // src: GUESS (confidence: medium) (zeroes first/last/end triple, allocates n*0x170 bytes, sets pointers; matches MSVC _Buynow)
// vector<T(0x170)>::_Buynow: zero triple, allocate n elements, set first/last/end
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" __declspec(noreturn) void ThrowVectorTooLongError_1edb0();

extern "C" char sub_1401221f0(unsigned long long* a, size_t n)
{
    a[0] = 0;
    a[1] = 0;
    a[2] = 0;
    if (!n)
        return 0;
    if (n > 0xB21642C8590B21ULL)
        ThrowVectorTooLongError_1edb0();
    unsigned long long sz = n * 0x170;
    unsigned long long p = MemoryManager_AllocAligned_0ec50(sz);
    a[0] = p;
    a[1] = p;
    a[2] = sz + a[0];
    return 1;
}
