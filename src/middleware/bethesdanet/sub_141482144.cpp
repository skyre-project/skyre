// name: ThunkAdjustThis0x178_141482144  // src: GUESS (confidence: low) (a 12-byte adjustor thunk: it moves the first argument back by 0x178 bytes and tail-jumps to sub_141482bb0; the name describes the thunk, not a class)
// sub_141482144: subtracts 0x178 from the first argument and forwards the call, with the second argument unchanged, to sub_141482bb0.

extern "C" void* bnet_SSPIChannelHandler_delete(void* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 141482bb0

extern "C" void* sub_141482144(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_SSPIChannelHandler_delete((char*)self - 0x178, flags);
}
