// name: GVClass_141a2d3c0_SecondaryBase::ToPrimary  // src: GUESS (confidence: low) (a thunk that adjusts `this` by -0x18 and tail-jumps to sub_140d74ec0; the class with the secondary base is not identified)
// sub_140d74dd0: adjusts the object pointer back by 0x18 to reach the enclosing object, then tail-calls sub_140d74ec0 with the same second argument.

extern "C" {
// GVClass_141a2d3c0: the Scaleform class whose base sits at this offset; src: LE_MAP-style name only as referenced by the callee declaration
struct GVClass_141a2d3c0;
}

extern "C" GVClass_141a2d3c0* GEvent_delete(GVClass_141a2d3c0* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140d74ec0

extern "C" GVClass_141a2d3c0* sub_140d74dd0(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GEvent_delete((GVClass_141a2d3c0*)(self - 0x18), flags);
}
