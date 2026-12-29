// name: GVClass_141a3b0e8::ThunkFromSecondaryBase  // src: GUESS (confidence: medium) (adjusts this by -0x108 and tail-jumps to sub_140de5450, the usual shape of a thunk from a secondary base subobject)
// sub_140de52bc: thunk that moves the object pointer back by 0x108 to the enclosing object and tail-calls sub_140de5450 with the same second argument.

// GVClass_141a3b0e8: the GFxValue class whose method sub_140de5450 is; src: GUESS (confidence: medium) (name taken from the callee's declaration, no definition here)
struct GVClass_141a3b0e8;

extern "C" GVClass_141a3b0e8* GASColorMatrixFilterProto_delete(GVClass_141a3b0e8* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140de5450

extern "C" GVClass_141a3b0e8* sub_140de52bc(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // Pass the second argument through unchanged, as the retail jump does.
    return GASColorMatrixFilterProto_delete(reinterpret_cast<GVClass_141a3b0e8*>(self - 0x108), flags);
}
