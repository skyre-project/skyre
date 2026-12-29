// name: GVClass::ThunkFromBase88  // src: GUESS (confidence: low) (a this-adjusting thunk: subtracts 0x88 from the object pointer and tail-jumps to sub_140e55a90, so it is the entry for a second base at offset 0x88)
// sub_140e5585c: adjusts the object pointer back by 0x88 and forwards the call, with its second argument, to sub_140e55a90.

extern "C" void* GASStyleSheetProto_delete(char* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140e55a90

extern "C" void* sub_140e5585c(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASStyleSheetProto_delete(self - 0x88, flags);
}
