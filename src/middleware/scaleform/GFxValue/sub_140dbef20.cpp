// name: [thunk]:GASKeyCtorFunction::`scalar deleting destructor'`adjustor{112}'  // src: SCALEFORM_SDK (slot 0 of GASKeyCtorFunction's vtable 141a359e0 in the GFx 3.3.94 library)
// sub_140dbef20: steps the object pointer (rcx) back by 0x70 bytes to reach the containing object, then tail-jumps to
// sub_140dbefe0. The second argument (rdx) is not touched and reaches the callee unchanged.

// GVClass_141a358b0: an object the code only passes on; src: SHAPE (class not known)
struct GVClass_141a358b0;

extern "C" GVClass_141a358b0* GASKeyCtorFunction_delete(GVClass_141a358b0* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140dbefe0

extern "C" GVClass_141a358b0* sub_140dbef20(char* subobject /* src: GUESS (high) (this pointer of the 0x70-byte subobject) */,
                                            char flags /* src: GUESS (high) (passed through unchanged) */) {
    return GASKeyCtorFunction_delete(reinterpret_cast<GVClass_141a358b0*>(subobject - 0x70), flags);
}
