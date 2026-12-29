// name: BSThunk_NetBase_1413c91f8  // src: GUESS (confidence: low) (a thunk for a secondary base subobject at offset 0x18; the name is a placeholder)
// sub_1413c91f8: steps the object pointer back 0x18 bytes to reach the enclosing object, then tail-jumps to sub_1413c92f0 with the same second argument.

extern "C" void* bnet_Task_delete_c92f0(void* self, char flags);  // 1413c92f0

extern "C" void* sub_1413c91f8(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged) */) {
    return bnet_Task_delete_c92f0((char*)self - 0x18, flags);
}
