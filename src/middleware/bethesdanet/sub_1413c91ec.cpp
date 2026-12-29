// name: BethesdaNet::Thunk_1413c92f0  // src: GUESS (confidence: low) (adjusts the object pointer by -0x120 and forwards to sub_1413c92f0; the enclosing class is unknown)
// sub_1413c91ec: a thunk that moves the object pointer back by 0x120 bytes to reach the enclosing object, then tail-calls sub_1413c92f0 with the second argument unchanged.

extern "C" void* bnet_Task_delete_c92f0(void* self, char flags);  // 1413c92f0

extern "C" void* sub_1413c91ec(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) (not read here; forwarded unchanged as in retail) */) {
    return bnet_Task_delete_c92f0(self - 0x120, flag);
}
