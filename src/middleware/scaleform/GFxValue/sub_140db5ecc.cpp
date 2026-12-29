// name: GVClass_141a33e28::GetOwner  // src: GUESS (confidence: low) (a thunk that adjusts this by -0x70 and tail-calls sub_140db6030; the class is taken from the callee's self type)
// sub_140db5ecc: enters the object at the base of a sub-object 0x70 bytes in, and forwards to sub_140db6030 with the same second argument.

// GVClass_141a33e28: the Scaleform GFx value class whose method sub_140db6030 is; src: SHAPE (opaque placeholder, no class identity known here)
struct GVClass_141a33e28;

extern "C" GVClass_141a33e28* GASBooleanProto_delete(GVClass_141a33e28* self, char flags);  // 140db6030

extern "C" GVClass_141a33e28* sub_140db5ecc(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged in rdx) */) {
    return GASBooleanProto_delete((GVClass_141a33e28*)(self - 0x70), flags);
}
