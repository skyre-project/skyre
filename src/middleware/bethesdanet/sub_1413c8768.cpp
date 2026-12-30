// name: ThunkAdjustSelf_1413c8768  // src: GUESS (confidence: low) (a 9-byte thunk that subtracts 0x18 from its first argument and tail-jumps to sub_1413c8860; no name in the packet)
// sub_1413c8768: subtracts 0x18 from the first argument and tail-calls sub_1413c8860 with the same second argument.

extern "C" void* bnet_Task_delete_c8860(void* self, char flags);  // 1413c8860

extern "C" void* sub_1413c8768(void* self /* src: GUESS (high) */, char flags /* src: GUESS (low) (rdx passes through the jmp unchanged) */) {
    return bnet_Task_delete_c8860((char*)self - 0x18, flags);
}
