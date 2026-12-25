// name: [thunk]:GASPrototype<GASDate,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASDate,GASEnvironment>'s vtable 141a35190 in the GFx 3.3.94 library)
// sub_140dbcdec: subtracts 0x20 from the first argument and jumps to sub_140dbce40 with the second argument unchanged.

// Opaque_140dbcdec_gvclass: an object the code only passes on; src: SHAPE (class not known)
struct GVClass_141a35148;

extern "C" GVClass_141a35148* GASPrototype_GASDate_GASEnvironment_delete(GVClass_141a35148* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140dbce40

extern "C" GVClass_141a35148* sub_140dbcdec(GVClass_141a35148* secondary /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged, register dl) */) {
    return GASPrototype_GASDate_GASEnvironment_delete(reinterpret_cast<GVClass_141a35148*>(reinterpret_cast<char*>(secondary) - 0x20), flags);
}
