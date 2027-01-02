// name: hkTrackerScanSnapshot::calcOrderedTotalUsed  // src: HAVOK_SDK (similar code, object vote 0.812; the same declaration in the 2010.2.0-r1 x86 libraries; declared static unsigned int hkTrackerScanSnapshot::calcOrderedTotalUsed(hkTrackerScanSnapshot::Block const * const *,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)

namespace {
// Struct_140ab95e0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab95e0_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long address;           // 08  src: GUESS (medium)
    long long byteSize;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab95e0_v4) == 0x18, "Struct_140ab95e0_v4 layout");
}

namespace {
// Struct_140ab95e0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab95e0_v8 {
    unsigned char _pad_0[0x8];
    unsigned long long nextAddress;           // 08  src: GUESS (low)
    long long byteSize;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab95e0_v8) == 0x18, "Struct_140ab95e0_v8 layout");
}
extern "C" long long sub_140ab95e0(void** blocks, int numBlocks) {
    if (numBlocks == 0) return 0;
    Struct_140ab95e0_v4* currentBlock = (Struct_140ab95e0_v4*)blocks[0];
    long long i = currentBlock->byteSize;
    long long savedNumBlocks = numBlocks;
    for (long long index = 1; index < savedNumBlocks; ++index) {
        Struct_140ab95e0_v8* nextBlock = (Struct_140ab95e0_v8*)blocks[index];
        unsigned long long unk08 = currentBlock->address;
        unsigned long long nextAddress = nextBlock->nextAddress;
        if (nextAddress < unk08 || nextAddress >= (unsigned long long)currentBlock->byteSize + unk08) {
            i += nextBlock->byteSize;
            currentBlock = (Struct_140ab95e0_v4*)nextBlock;
        }
    }
    return i;
}
