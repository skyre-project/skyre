// name: Console_ReleaseTwoSmartPointers  // src: GUESS (confidence: low) (calls one release helper on slot+0x10 then on slot+0, looks like member cleanup)
// sub_14090cdf0: calls sub_14010d6a0(p+0x10), then tail-calls sub_14010d6a0(p)
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_14090cdf0(void** slots /* src: GUESS (low) (two adjacent pointer-sized slots) */) {
    FreeBlockAndNull(slots + 2);
    FreeBlockAndNull(slots);
}
