// name: [thunk]:GASPrototype<GASKeyObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASKeyObject,GASEnvironment>'s vtable 141a35708 in the GFx 3.3.94 library)
// sub_140dbeefc: adjusts this by -0x20 and jumps to sub_140dbef50 with the flags byte unchanged.

// GVClass_141a356c0: the class whose subobject sits at +0x20 in the enclosing object; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a356c0;

extern "C" GVClass_141a356c0* GASPrototype_GASKeyObject_GASEnvironment_delete(GVClass_141a356c0* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140dbef50

extern "C" GVClass_141a356c0* sub_140dbeefc(GVClass_141a356c0* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // Step back to the start of the enclosing object and forward the call with the same flags.
    GVClass_141a356c0* owner = reinterpret_cast<GVClass_141a356c0*>(reinterpret_cast<char*>(self) - 0x20);
    return GASPrototype_GASKeyObject_GASEnvironment_delete(owner, flags);
}
