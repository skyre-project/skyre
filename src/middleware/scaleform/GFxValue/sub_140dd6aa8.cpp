// name: GVClass_141a38df0::sub_140dd6aa8 thunk  // src: GUESS (confidence: medium) (a secondary-base thunk: the body only shifts the pointer back 0x70 and forwards to sub_140dd6b00)
// sub_140dd6aa8: adjusts the object pointer from a secondary base back to the enclosing object (minus 0x70) and forwards the call with the flags argument unchanged.

namespace {
// GVClass_141a38df0: the GFxValue class this thunk is entered through; src: SHAPE (opaque, class not known)
struct GVClass_141a38df0;
}

extern "C" GVClass_141a38df0* GASPrototype_GASButtonObject_GASEnvironment_delete(GVClass_141a38df0* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (low) (passed through in dl, never read here) */);  // 140dd6b00

extern "C" GVClass_141a38df0* sub_140dd6aa8(GVClass_141a38df0* secondaryBase /* src: GUESS (high) */, unsigned char flags /* src: GUESS (low) (forwarded unchanged) */) {
    // Step back 0x70 bytes from the secondary base to the enclosing object.
    GVClass_141a38df0* enclosing = reinterpret_cast<GVClass_141a38df0*>(reinterpret_cast<char*>(secondaryBase) - 0x70);
    return GASPrototype_GASButtonObject_GASEnvironment_delete(enclosing, flags);
}
