// name: TwoBlocks::~TwoBlocks_1412cdb50  // src: GUESS (confidence: medium) (frees the block at +0x10 and the block at 0)
// sub_1412cdb50: calls sub_14010d6a0 on this+0x10, then tail-calls it on this
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1412cdb50(void** p) {
    FreeBlockAndNull(p + 2);
    return FreeBlockAndNull(p);
}
