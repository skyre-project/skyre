// name: ThunkAdjustThis_1414325e0  // src: GUESS (confidence: low) (tail-call thunk; the name says what it does, not what the object is)
// sub_14143249c: subtracts 0x18 from the first argument and tail-jumps to sub_1414325e0; the other arguments pass through unchanged.

extern "C" void* bnet_SessionStepsBase_delete(void* a1 /* src: GUESS (high) */, int a2 /* src: GUESS (high) */);  // 1414325e0

extern "C" void* sub_14143249c(void* self /* src: GUESS (high) */, int flags /* src: GUESS (high) */) {
    return bnet_SessionStepsBase_delete((char*)self - 0x18, flags);
}
