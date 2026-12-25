// name: GVClass::FromSecondaryBase  // src: GUESS (confidence: medium) (thunk for a secondary base subobject at +0x88 of GVClass_141a31458; the packet's callee is GVClass's own method)
// sub_140da4d04: adjusts this from a secondary base subobject (at +0x88) back to the full object, then tail-jumps to sub_140da4e60 with the flags byte unchanged.

// Opaque_140da4d04_gvclass: the full object the callee works on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a31458;

extern "C" GVClass_141a31458* GASColorTransformProto_delete(GVClass_141a31458* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140da4e60

extern "C" GVClass_141a31458* sub_140da4d04(GVClass_141a31458* secondary /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    char* full = (char*)secondary - 0x88;
    return GASColorTransformProto_delete((GVClass_141a31458*)full, flags);
}
