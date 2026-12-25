// name: [thunk]:GASPrototype<GASTransformObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASTransformObject,GASEnvironment>'s vtable 141a31ee8 in the GFx 3.3.94 library)
// sub_140daa704: steps from a secondary base subobject (0x20 bytes into the object) back to the start of the object and forwards to sub_140daa750. The flags argument in dl is passed through unchanged, as the tail jump does.

// GVClass_141a31ea0: the object sub_140daa750 works on; the code here only passes it on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a31ea0;

extern "C" GVClass_141a31ea0* GASPrototype_GASTransformObject_GASEnvironment_delete(GVClass_141a31ea0* self, char flags);  // 140daa750

extern "C" GVClass_141a31ea0* sub_140daa704(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through from the caller's dl) */) {
    return GASPrototype_GASTransformObject_GASEnvironment_delete(reinterpret_cast<GVClass_141a31ea0*>(subobject - 0x20), flags);
}
