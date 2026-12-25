// name: GVClass_141a31b38::`non-primary thunk' (scalar deleting destructor)  // src: GUESS (confidence: medium) (the packet names no function; a thunk that moves rcx back by 0x68 and tail-jumps to the destructor, so it enters the class through a secondary base)
// sub_140da8340: adjusts the object pointer from a secondary base back to the primary object, then tail-calls the scalar deleting destructor with the same flags.

// GVClass_141a31b38: the GFx value class whose name is not known; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a31b38;

extern "C" GVClass_141a31b38* GASRectangleProto_delete(GVClass_141a31b38* self, unsigned flags);  // 140da84a0

extern "C" GVClass_141a31b38* sub_140da8340(GVClass_141a31b38* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) (passed through unchanged, the jump leaves edx alone) */) {
    // The secondary base sits 0x68 bytes into the object.
    char* primary = reinterpret_cast<char*>(self) - 0x68;
    return GASRectangleProto_delete(reinterpret_cast<GVClass_141a31b38*>(primary), flags);
}
