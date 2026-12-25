// name: GVClass::FromSubobject  // src: GUESS (confidence: medium) (thunk for the base-class-offset adjustment of sub_140d85710; the class is named by the callee's declaration)
// sub_140d85598: adjusts the pointer by -0x70 to reach the enclosing object, then tail-jumps to sub_140d85710 with the same flags.

// GVClass_141a2e5a8: the Scaleform GVClass object sub_140d85710 works on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a2e5a8;

extern "C" GVClass_141a2e5a8* GASMovieClipLoaderProto_delete(GVClass_141a2e5a8* self, char flags);  // 140d85710

extern "C" GVClass_141a2e5a8* sub_140d85598(char* subobject /* src: GUESS (high) (the object at +0x70 inside the enclosing object) */,
                                            char flags /* src: GUESS (high) (passed through unchanged, as the jump keeps rdx) */) {
    return GASMovieClipLoaderProto_delete((GVClass_141a2e5a8*)(subobject - 0x70), flags);
}
