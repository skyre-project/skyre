// name: BethesdaNet thunk at object offset 0x18  // src: GUESS (confidence: low) (a 9-byte thunk that adjusts the pointer by -0x18 and jumps to sub_1413c7130; the name describes the adjustment only)
// sub_1413c70b8: steps the object pointer back by 0x18 bytes to reach the enclosing object, then tail-calls sub_1413c7130 and returns its result.

extern "C" void* bnet_Task_delete_c7130(void* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 1413c7130

extern "C" void* sub_1413c70b8(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_c7130((char*)self - 0x18, flags);
}
