// name: BethesdaNet::ThunkAdjustThis_1413c9dac  // src: GUESS (confidence: low) (a 12-byte thunk that moves its first argument back 0x120 bytes and tail-jumps to sub_1413c9e30; the owning class is not known)
// sub_1413c9dac: moves the object pointer back by 0x120 bytes and forwards the call, with the other argument registers unchanged, to sub_1413c9e30.

extern "C" void* bnet_Task_delete_c9e30(void* self, unsigned char flags);  // 1413c9e30

extern "C" void* sub_1413c9dac(char* self /* src: GUESS (high) (rcx, the object pointer; the thunk moves it back 0x120) */,
                               unsigned char flags /* src: GUESS (low) (rdx, passed on unchanged by the tail jump) */) {
    return bnet_Task_delete_c9e30(self - 0x120, flags);
}
