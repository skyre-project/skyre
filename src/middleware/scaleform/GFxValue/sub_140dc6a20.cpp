// name: GFxValue::AdjustThisAndForward  // src: GUESS (confidence: low) (a thunk in the GFxValue area that steps back from a secondary base to the owning object and tail-calls sub_140dc6b80)
// sub_140dc6a20: subtracts 0x68 from the object pointer (rcx), leaves the second argument (dl) alone and jumps to sub_140dc6b80, so the return value is the callee's.

// GVClass_141a36f40: the object the callee works on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a36f40;

extern "C" GVClass_141a36f40* GASAmpMarkerProto_delete(GVClass_141a36f40* self, char flags);  // 140dc6b80

extern "C" GVClass_141a36f40* sub_140dc6a20(GVClass_141a36f40* self /* src: GUESS (high) */, char flag /* src: GUESS (high) (passed through unchanged, as retail leaves dl alone) */) {
    GVClass_141a36f40* owner = (GVClass_141a36f40*)((char*)self - 0x68);
    return GASAmpMarkerProto_delete(owner, flag);
}
