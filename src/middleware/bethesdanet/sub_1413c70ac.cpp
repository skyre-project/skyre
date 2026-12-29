// name: ThunkAdjustThis_1413c70ac  // src: GUESS (confidence: medium) (a thunk that moves its first argument back by 0x120 bytes and tail-jumps to sub_1413c7130; the name describes that, not a known class method)
// sub_1413c70ac: adjusts the first argument by -0x120 (the object is entered at a base subobject 0x120 bytes in) and forwards the call, with the second argument passed through unchanged.

extern "C" void* bnet_Task_delete_c7130(void* self, char flags);  // 1413c7130

extern "C" void* sub_1413c70ac(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_c7130((char*)self - 0x120, flags);
}
