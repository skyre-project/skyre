// name: [thunk]:GASGlobalObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASGlobalObject's vtable 141a29108 in the GFx 3.3.94 library)
// sub_140d1ceb0: adjusts the pointer from a secondary base back to the GASGlobalObject primary and forwards to its scalar deleting destructor, passing the flags through.

// GVClass_141a290c0: the object whose scalar deleting destructor is called; opaque here; src: SHAPE (class not known)
struct GVClass_141a290c0;

extern "C" GVClass_141a290c0* GASGlobalObject_delete(GVClass_141a290c0* self, char flags);  // 140d1d5a0

extern "C" GVClass_141a290c0* sub_140d1ceb0(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASGlobalObject_delete(reinterpret_cast<GVClass_141a290c0*>(self - 0x20), flags);
}
