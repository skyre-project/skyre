// name: GVClass_141a2d400::ThunkFromSubobject  // src: GUESS (confidence: medium) (thunk entered with the pointer to a base subobject that sits 0x18 bytes into the class; it forwards to sub_140d74f50 with the same flags argument)
// sub_140d74ddc: adjusts the this pointer back by 0x18 to reach the enclosing object, then tail-jumps to sub_140d74f50 with the flags argument unchanged.

// GVClass_141a2d400: the class whose method sub_140d74f50 is; only passed through here, never accessed; src: GUESS (confidence: medium) (name taken from the callee's declaration in our sources)
struct GVClass_141a2d400;

extern "C" GVClass_141a2d400* GSemaphore_delete(GVClass_141a2d400* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140d74f50

extern "C" GVClass_141a2d400* sub_140d74ddc(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (medium) (passed through in dl, unchanged by the thunk) */) {
    return GSemaphore_delete(reinterpret_cast<GVClass_141a2d400*>(subobject - 0x18), flags);
}
