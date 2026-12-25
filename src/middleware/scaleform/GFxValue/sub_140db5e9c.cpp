// name: GFxValue::sub_140db5e9c  // src: GUESS (confidence: low) (no RTTI or name for the thunk; it is a tail-jump adjuster into sub_140db5ee0)
// sub_140db5e9c: adjusts the object pointer back by 0x70 to reach the enclosing object, then tail-jumps to sub_140db5ee0 with the flags register passed through unchanged.

struct GASObject;

extern "C" GASObject* GASPrototype_GASBooleanObject_GASEnvironment_delete(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140db5ee0

extern "C" GASObject* sub_140db5e9c(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPrototype_GASBooleanObject_GASEnvironment_delete(self - 0x70, flags);
}
