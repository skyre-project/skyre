// name: [thunk]:GASStringProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASStringProto's vtable 141a33540 in the GFx 3.3.94 library)
// sub_140db3088: subtracts 0x20 from the first argument and tail-jumps to sub_140db3210 with the second argument unchanged.

// GVClass_141a334f8: the GFxValue class the callee takes; src: GUESS (confidence: medium) (name taken from the callee's declaration in our sources; no layout known here)
struct GVClass_141a334f8;

extern "C" GVClass_141a334f8* GASStringProto_delete(GVClass_141a334f8* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140db3210

extern "C" GVClass_141a334f8* sub_140db3088(char* object /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASStringProto_delete((GVClass_141a334f8*)(object - 0x20), flags);
}
