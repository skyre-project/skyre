// name: GVClass_141a35148::AdjustSelfAndForward  // src: GUESS (confidence: low) (thunk; the name is made up from the callee's class name)
// sub_140dbcdf8: a thunk that moves the object pointer back by 0x98 bytes and tail-jumps to sub_140dbce40 with the flags argument unchanged.

// Opaque_140dbcdf8_gvclass: the class the callee works on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a35148;

extern "C" GVClass_141a35148* GASPrototype_GASDate_GASEnvironment_delete(GVClass_141a35148* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140dbce40

extern "C" GVClass_141a35148* sub_140dbcdf8(GVClass_141a35148* self /* src: GUESS (high) */, char flags /* src: GUESS (low) (rdx is forwarded unchanged, so it is the callee's second argument) */) {
    return GASPrototype_GASDate_GASEnvironment_delete(reinterpret_cast<GVClass_141a35148*>(reinterpret_cast<char*>(self) - 0x98), flags);
}
