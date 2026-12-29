// name: Thunk_1413c875c  // src: GUESS (confidence: low) (tail-call thunk: shifts the object pointer back by 0x120 and jumps to sub_1413c8860)
// sub_1413c875c: adjusts the incoming pointer from a subobject at offset 0x120 to its enclosing object, then tail-calls sub_1413c8860 with the second argument unchanged.

extern "C" void* bnet_Task_delete_c8860(void* self, char flags);  // 1413c8860

extern "C" void* sub_1413c875c(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through in dl) */) {
    return bnet_Task_delete_c8860((char*)self - 0x120, flags);
}
