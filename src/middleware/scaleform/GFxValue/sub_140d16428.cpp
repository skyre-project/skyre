// name: GVClass_141a287b8_adjustorThunk  // src: GUESS (confidence: medium) (a thunk that enters sub_140d16680 with the object pointer moved back by 0x68, the offset of a second base class)
// sub_140d16428: adjusts the object pointer by -0x68 and tail-jumps to sub_140d16680 with the same flags argument.

extern "C" void* GASFunctionProto_delete(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140d16680

extern "C" void* sub_140d16428(unsigned char* protoBase /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASFunctionProto_delete(protoBase - 0x68, flags);
}
