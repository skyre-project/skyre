// name: ThunkAdjustThis_0x18  // src: GUESS (confidence: low) (a this-pointer adjusting thunk: subtracts 0x18 from the first argument and tail-jumps to sub_141482960)
// sub_141482120: adjusts the object pointer back by 0x18 (a secondary base sits at that offset) and forwards the call, with the second argument unchanged.

extern "C" void* bnet_SecureSocket_ReceiveTask_delete(void* a1, char flags);  // 141482960

extern "C" void* sub_141482120(void* self /* src: GUESS (high) */, char flag /* src: GUESS (medium) (passed through unchanged) */) {
    return bnet_SecureSocket_ReceiveTask_delete((char*)self - 0x18, flag);
}
