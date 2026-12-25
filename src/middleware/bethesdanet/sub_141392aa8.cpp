// name: BethesdaNet::ThunkAdjustPtrMinus40  // src: GUESS (confidence: medium) (thunk that forwards to sub_141392a00 with the pointer moved back 0x40 bytes)
// sub_141392aa8: adjusts the first argument back by 0x40 bytes (the base of an enclosing object) and forwards the call to sub_141392a00, returning its result.

extern "C" char* bnet_Task_dtor_92a00(char* object /* src: GUESS (high) */, char flag /* src: GUESS (high) */);  // 141392a00

extern "C" char* sub_141392aa8(char* interfaceAddress /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return bnet_Task_dtor_92a00(interfaceAddress - 0x40, flag);
}
