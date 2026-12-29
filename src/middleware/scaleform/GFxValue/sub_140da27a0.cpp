// name: [thunk]:GASMatrixProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMatrixProto's vtable 141a31028 in the GFx 3.3.94 library)
// sub_140da27a0: adjusts the object pointer by -0x20 and tail-calls sub_140da2910 with the same flag register; returns its result.

// GVClass_141a30fe0: the class named in sub_140da2910's declaration; the code here only passes it on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a30fe0;

extern "C" GVClass_141a30fe0* GASMatrixProto_delete(GVClass_141a30fe0* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */);  // 140da2910

extern "C" GVClass_141a30fe0* sub_140da27a0(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) (dl passed through unchanged, as the jump does) */) {
    return GASMatrixProto_delete((GVClass_141a30fe0*)(self - 0x20), flag);
}
