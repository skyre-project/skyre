// name: Scaleform::ThunkAdjustSelfMinus18  // src: GUESS (confidence: low) (a 9-byte thunk: subtracts 0x18 from the first argument and jumps to sub_140d70960)
// sub_140d70878: adjusts the object pointer by -0x18 (the offset of a base subobject) and tail-jumps to sub_140d70960 with the second argument unchanged.

extern "C" void* GLongFormatter_delete(void* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140d70960

extern "C" void* sub_140d70878(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GLongFormatter_delete(self - 0x18, flags);
}
