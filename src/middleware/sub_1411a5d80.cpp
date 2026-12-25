// name: GHeapAllocBitSet2::GHeapAllocBitSet2  // src: SCALEFORM_SDK (called from a matched function 0.933, 1 matched callees agree; declared GHeapAllocBitSet2::GHeapAllocBitSet2(unsigned __int64))
extern "C" void GHeapFreeBin_ctor(void*);  // 141190fe0

extern "C" unsigned long long* sub_1411a5d80(unsigned long long* a1, long long a2) {
    a1[0] = a2;
    a1[1] = (1ULL << a2) - 1;
    GHeapFreeBin_ctor(a1 + 2);
    return a1;
}
