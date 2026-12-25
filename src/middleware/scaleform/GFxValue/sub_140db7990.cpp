// name: [thunk]:GASMathProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMathProto's vtable 141a343e8 in the GFx 3.3.94 library)
// sub_140db7990: moves the this pointer back 0x20 to the full object and tail-calls the scalar deleting destructor with the flags unchanged.

// GVClass_141a343a0: a class whose name is not known; only its address is used here; src: GUESS (confidence: high) (name taken from the RTTI-style label of the callee)
struct GVClass_141a343a0;

extern "C" GVClass_141a343a0* GASMathProto_delete(GVClass_141a343a0* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140db7b00

extern "C" GVClass_141a343a0* sub_140db7990(GVClass_141a343a0* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    // The flags argument is passed on untouched (the jump keeps edx).
    return GASMathProto_delete(reinterpret_cast<GVClass_141a343a0*>(reinterpret_cast<char*>(self) - 0x20), flags);
}
