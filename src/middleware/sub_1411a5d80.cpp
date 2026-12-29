// name: GHeapAllocBitSet2::GHeapAllocBitSet2  // src: SCALEFORM_SDK (called from a matched function 0.933, 1 matched callees agree; declared GHeapAllocBitSet2::GHeapAllocBitSet2(unsigned __int64))
extern "C" void GHeapFreeBin_ctor(void*);  // 141190fe0

extern "C" unsigned long long* sub_1411a5d80(unsigned long long* a1, long long minAlignShift /* src: GUESS (low) */) {
    a1[0] = minAlignShift;
    a1[1] = (1ULL << minAlignShift) - 1;
    GHeapFreeBin_ctor(a1 + 2);
    return a1;
}
