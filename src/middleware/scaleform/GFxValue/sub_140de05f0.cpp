// name: [thunk]:GASGlowFilterObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASGlowFilterObject's vtable 141a3a290 in the GFx 3.3.94 library)
// sub_140de05f0: adjusts the object pointer back by 0x20 to reach the enclosing object, then tail-jumps to sub_140de0720 with the same second argument.

// Opaque_140de05f0_gvclass: an object the code only passes on; src: SHAPE (class not known)
struct GVClass_141a3a248;

extern "C" GVClass_141a3a248* GASGlowFilterObject_delete(GVClass_141a3a248* self, char flags);  // 140de0720

extern "C" GVClass_141a3a248* sub_140de05f0(GVClass_141a3a248* self /* src: GUESS (high) (pointer to the sub-object, 0x20 past the enclosing object) */, char flags /* src: GUESS (low) (second argument left in dl by the caller, passed through unchanged) */) {
    return GASGlowFilterObject_delete((GVClass_141a3a248*)((char*)self - 0x20), flags);
}
