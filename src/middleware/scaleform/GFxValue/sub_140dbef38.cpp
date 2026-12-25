// name: [thunk]:GASKeyProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASKeyProto's vtable 141a35800 in the GFx 3.3.94 library)
// sub_140dbef38: subtracts 0x20 from the object pointer and tail-jumps to sub_140dbf0b0 with the same flags; the result is returned unchanged.

// Opaque_140dbef38_gvclass: an object the code only passes on; src: SHAPE (class not known)
struct GVClass_141a357b8;

extern "C" GVClass_141a357b8* GASKeyProto_delete(GVClass_141a357b8* self, char flags);  // 140dbf0b0

extern "C" GVClass_141a357b8* sub_140dbef38(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through in dl, never written) */) {
    return GASKeyProto_delete((GVClass_141a357b8*)(self - 0x20), flags);
}
