// name: GVClass_141a30ee8::thunk_sub_140da277c  // src: GUESS (confidence: medium) (secondary-base this-adjustment thunk; the caller passes the derived object, the target expects the base at -0x68)
// sub_140da277c: adjusts the this pointer by -0x68 and tail-jumps to the scalar deleting destructor sub_140da27c0; the flags argument passes through unchanged.

// GVClass_141a30ee8: the class whose scalar deleting destructor sub_140da27c0 is; src: GUESS (confidence: low) (name taken from the callee's packet declaration; no RTTI for the class is known)
struct GVClass_141a30ee8;

extern "C" GVClass_141a30ee8* GASPrototype_GASMatrixObject_GASEnvironment_delete(GVClass_141a30ee8* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140da27c0

extern "C" GVClass_141a30ee8* sub_140da277c(char* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASPrototype_GASMatrixObject_GASEnvironment_delete((GVClass_141a30ee8*)(self - 0x68), flags);
}
