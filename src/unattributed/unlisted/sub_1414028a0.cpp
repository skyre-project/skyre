// name: DestroyRecordRange  // src: GUESS (confidence: low) (forwards [begin,end to sub_1413f42c0 which destroys 0xAC78-byte records; allocator arg ignored)
// sub_1414028a0 -- argument shuffle: destroy the 0xAC78-byte records in [a2, a3) via sub_1413f42c0(a2, a3) (retail
// also passes a1 in r8 -- the allocator -- which sub_1413f42c0 ignores). asm2cpp left it as a residual trap stub.
// (The caller sub_1413f5260.cpp spells it sub_1414028A0 -- upper case -- and so still links the closure stub.)

extern "C" void std_Destroy_range_0xAC78(char* first /* src: GUESS (high) */, char* last /* src: GUESS (high) */, char** v /* src: GUESS (high) */);  // 1413f42c0

extern "C" void sub_1414028a0(char** v /* src: GUESS (high) */, char* first /* src: GUESS (high) */, char* last /* src: GUESS (high) */) {
    std_Destroy_range_0xAC78(first, last, v);
}
