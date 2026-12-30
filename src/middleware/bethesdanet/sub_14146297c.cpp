// name: Thunk_14146297c  // src: GUESS (confidence: high) (tail-call thunk: moves the first argument back by 0x18 and jumps to sub_141463410)
// sub_14146297c: adjusts the first argument by -0x18 (the base of the enclosing object) and tail-calls sub_141463410 with the second argument unchanged.

extern "C" char* bnet_Task_delete_63410(void* a1 /* src: SHAPE (no class identity) */, char a2 /* src: GUESS (high) */);  // 141463410

extern "C" char* sub_14146297c(void* self /* src: GUESS (high) (the sub-object pointer, 0x18 past the object base) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_63410((char*)self - 0x18, flags);
}
