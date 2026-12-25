// name: [thunk]:GASPointProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPointProto's vtable 141a32a08 in the GFx 3.3.94 library)
// sub_140daecd4: moves the object pointer back by 0x20 bytes to reach the enclosing object, then calls sub_140daee40 with the same flags argument.

// GVClass_141a329c0: opaque class the callee works on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a329c0;

extern "C" GVClass_141a329c0* GASPointProto_delete(GVClass_141a329c0* self, char flags);  // 140daee40

extern "C" GVClass_141a329c0* sub_140daecd4(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPointProto_delete((GVClass_141a329c0*)(self - 0x20), flags);
}
