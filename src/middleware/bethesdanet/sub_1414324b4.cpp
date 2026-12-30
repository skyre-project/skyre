// name: BethesdaNet::ThunkAdjustSelf  // src: GUESS (confidence: low) (a one-instruction thunk that moves its first argument back by 0x18 and tail-jumps to sub_141432740; the name is from its role only)
// sub_1414324b4: adjusts the first argument by -0x18 (pointer to the enclosing object) and forwards the call, with the second argument unchanged, to sub_141432740.

extern "C" char* bnet_SessionSteps_delete(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */);  // 141432740

extern "C" char* sub_1414324b4(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return bnet_SessionSteps_delete(self - 0x18, flag);
}
