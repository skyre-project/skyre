// name: GVClass_141a342a8::ThunkFromSubobject  // src: GUESS (confidence: medium) (thunk that adjusts this by -0x68 to reach the owning object and tail-jumps to sub_140db79b0)
// sub_140db796c: adjusts the first argument back by 0x68 bytes and forwards the call, with the second argument unchanged, to sub_140db79b0.

// Opaque_140db796c_GVClass: the class whose subobject sits at +0x68; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a342a8;

extern "C" GVClass_141a342a8* GASPrototype_GASMath_GASEnvironment_delete(GVClass_141a342a8* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140db79b0

extern "C" GVClass_141a342a8* sub_140db796c(char* secondaryBase /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPrototype_GASMath_GASEnvironment_delete((GVClass_141a342a8*)(secondaryBase - 0x68), flags);
}
