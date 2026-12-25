// name: GFxValue::ThunkFromSubobject  // src: GUESS (confidence: low) (a two-instruction adjustor: it steps back 0x68 bytes from the object it gets and tail-jumps to sub_140dc0180 with the same flags)
// sub_140dbff84: adjusts the this pointer by -0x68 to reach the enclosing object, then forwards the call with the flags byte unchanged.

// GVClass_141a35da8: the class sub_140dc0180 is a member of; the code here only passes it on, never accesses it; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a35da8;

extern "C" GVClass_141a35da8* GASMouseProto_delete(GVClass_141a35da8* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140dc0180

extern "C" GVClass_141a35da8* sub_140dbff84(char* subobject /* src: SHAPE (a pointer to a base subobject at offset 0x68 of the enclosing object) */, char flags /* src: GUESS (high) (second argument, passed through unchanged) */) {
    // Step back from the subobject to the enclosing object (the 0x68 offset of the base), then forward the call.
    return GASMouseProto_delete(reinterpret_cast<GVClass_141a35da8*>(subobject - 0x68), flags);
}
