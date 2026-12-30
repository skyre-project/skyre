// name: TwoBlocks::~TwoBlocks_1412cdb30  // src: GUESS (confidence: medium) (frees the block at +0x10 and the block at 0)
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void sub_1412cdb30(void** self /* src: GUESS (medium) */) {
    FreeBlockAndNull(self + 2);
    return FreeBlockAndNull(self);
}
