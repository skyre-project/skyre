// name: GFxValue::FromSubobjectThunk  // src: GUESS (confidence: low) (a one-instruction thunk: the code subtracts 0x70 from the first argument and tail-jumps to sub_140da0140; the name describes that shape)
// sub_140da0104: adjusts the object pointer back by 0x70 to reach the enclosing object, then tail-calls sub_140da0140 with the same second argument.

extern "C" void* GASPrototype_GASColorObject_GASEnvironment_delete(void* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140da0140

extern "C" void* sub_140da0104(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPrototype_GASColorObject_GASEnvironment_delete(self - 0x70, flags);
}
