// name: [thunk]:GASMouseCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMouseCtorFunction's vtable 141a35f38 in the GFx 3.3.94 library)
// sub_140dbff60: adjusts the object pointer back by 0x20 to the primary base and tail-jumps to sub_140dc0080 with the flags unchanged.

struct GASMouseCtorFunction;

extern "C" GASMouseCtorFunction* GASMouseCtorFunction_delete(GASMouseCtorFunction* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 140dc0080

extern "C" GASMouseCtorFunction* sub_140dbff60(GASMouseCtorFunction* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    char* base = reinterpret_cast<char*>(self) - 0x20;
    return GASMouseCtorFunction_delete(reinterpret_cast<GASMouseCtorFunction*>(base), flags);
}
