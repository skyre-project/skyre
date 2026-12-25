// name: GHeapAllocBitSet1::GHeapAllocBitSet1  // src: SCALEFORM_SDK (called from a matched function 0.933, 1 matched callees agree; declared GHeapAllocBitSet1::GHeapAllocBitSet1(unsigned __int64))
// sub_1411a5a00: init {n, (1<<n)-1, helper(this+0x10)} and return this
extern "C" void GHeapFreeBin_ctor(void* p);  // 141190fe0

extern "C" unsigned long long* sub_1411a5a00(unsigned long long* a1, unsigned long long a2) {
    a1[0] = a2;
    a1[1] = (1ULL << a2) - 1;
    GHeapFreeBin_ctor(a1 + 2);
    return a1;
}
