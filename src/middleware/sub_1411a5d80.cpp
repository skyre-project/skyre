// name: GHeapAllocBitSet2::GHeapAllocBitSet2  // src: SCALEFORM_SDK (called from a matched function 0.933, 1 matched callees agree; declared GHeapAllocBitSet2::GHeapAllocBitSet2(unsigned __int64))
extern "C" void GHeapFreeBin_ctor(void*);  // 141190fe0

extern "C" unsigned long long* sub_1411a5d80(unsigned long long* bin /* src: GUESS (medium) */, long long minAlignShift /* src: GUESS (low) */) {
    bin[0] = minAlignShift;
    bin[1] = (1ULL << minAlignShift) - 1;
    GHeapFreeBin_ctor(bin + 2);
    return bin;
}
