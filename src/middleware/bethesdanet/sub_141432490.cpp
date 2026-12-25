// name: BethesdaNetThunk_Minus120  // src: GUESS (confidence: low) (a thunk; the name only says it shifts its first argument by 0x120)
// sub_141432490: moves the first argument back by 0x120 and tail-jumps to sub_1414325e0 with the second argument unchanged; the result is that of sub_1414325e0.

extern "C" void* bnet_SessionStepsBase_delete(void* target /* src: GUESS (low) */, int value /* src: GUESS (low) */);  // 1414325e0

extern "C" void* sub_141432490(void* base /* src: GUESS (high) */, int value /* src: GUESS (high) */) {
    return bnet_SessionStepsBase_delete(static_cast<char*>(base) - 0x120, value);
}
