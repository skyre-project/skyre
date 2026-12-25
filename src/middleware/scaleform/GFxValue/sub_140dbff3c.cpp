// name: [thunk]:GASPrototype<GASMouse,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASMouse,GASEnvironment>'s vtable 141a35cf8 in the GFx 3.3.94 library)
// sub_140dbff3c: subtracts 0x20 from the object pointer and tail-jumps to sub_140dbff90 with the flags argument unchanged.

// GVClass_141a35cb0: the GFx value class; only passed on here, never accessed; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a35cb0;

extern "C" GVClass_141a35cb0* GASPrototype_GASMouse_GASEnvironment_delete(GVClass_141a35cb0* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140dbff90

extern "C" GVClass_141a35cb0* sub_140dbff3c(GVClass_141a35cb0* secondary /* src: GUESS (medium) */, char flags /* src: GUESS (high) */) {
    // The primary object starts 0x20 bytes before this secondary base; the flags pass through untouched.
    return GASPrototype_GASMouse_GASEnvironment_delete((GVClass_141a35cb0*)((char*)secondary - 0x20), flags);
}
