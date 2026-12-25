// name: [thunk]:GASRectangleProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASRectangleProto's vtable 141a31b80 in the GFx 3.3.94 library)
// sub_140da8334: adjustor thunk. Steps back 0x20 bytes from the given subobject to the start of the full object and
// tail-calls the scalar deleting destructor with the same flags, returning its result.

// GVClass_141a31b38: the full object of the thunk's class; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a31b38;

extern "C" GVClass_141a31b38* GASRectangleProto_delete(GVClass_141a31b38* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140da84a0

extern "C" GVClass_141a31b38* sub_140da8334(char* subobject /* src: GUESS (high) (the base subobject at offset 0x20 of the full object) */, unsigned flags /* src: GUESS (high) (passed through unchanged, edx) */) {
    return GASRectangleProto_delete((GVClass_141a31b38*)(subobject - 0x20), flags);
}
