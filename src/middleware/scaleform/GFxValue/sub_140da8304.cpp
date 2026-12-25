// name: [thunk]:GASPrototype<GASRectangleObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASRectangleObject,GASEnvironment>'s vtable 141a31a88 in the GFx 3.3.94 library)
// sub_140da8304: steps back from a subobject pointer (+0x20) to the enclosing object and tail-calls sub_140da8350 with the same flags.

// GVClass_141a31a40: the enclosing class, only passed on here; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a31a40;

extern "C" GVClass_141a31a40* GASPrototype_GASRectangleObject_GASEnvironment_delete(GVClass_141a31a40* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140da8350

extern "C" GVClass_141a31a40* sub_140da8304(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPrototype_GASRectangleObject_GASEnvironment_delete(reinterpret_cast<GVClass_141a31a40*>(subobject - 0x20), flags);
}
