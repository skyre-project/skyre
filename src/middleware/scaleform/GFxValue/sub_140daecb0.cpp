// name: GFxValue::ThunkToBase  // src: GUESS (confidence: low) (a thunk that steps back 0x68 bytes from the second base subobject and tail-calls the base's method)
// sub_140daecb0: adjusts this to the enclosing object at offset -0x68, then tail-calls sub_140daecf0 with the same flags.

extern "C" {
struct GVClass_141a328c8;
extern "C" GVClass_141a328c8* GASPrototype_GASPointObject_GASEnvironment_delete(GVClass_141a328c8* self, char flags);  // 140daecf0
}

extern "C" GVClass_141a328c8* sub_140daecb0(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPrototype_GASPointObject_GASEnvironment_delete(reinterpret_cast<GVClass_141a328c8*>(self - 0x68), flags);
}
