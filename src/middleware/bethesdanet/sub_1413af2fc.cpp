// name: ThisAdjustThunk_1413af2fc  // src: GUESS (confidence: low) (the packet has no name; the function is a this-adjusting thunk that subtracts 0x120 from its first argument and tail-jumps to sub_1413af380)
// sub_1413af2fc: moves the object pointer back by 0x120 to reach the enclosing object and forwards the call to sub_1413af380 with the second argument unchanged.

extern "C" void* bnet_Task_delete_af380(void* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 1413af380

extern "C" void* sub_1413af2fc(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_af380((char*)self - 0x120, flags);
}
