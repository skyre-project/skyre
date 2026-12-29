// name: [thunk]:GASMouseCtorFunction::`scalar deleting destructor'`adjustor{112}'  // src: SCALEFORM_SDK (slot 0 of GASMouseCtorFunction's vtable 141a35fe0 in the GFx 3.3.94 library)
// sub_140dbff6c: adjusts this by -0x70 and tail-calls sub_140dc0080 with the same flags argument.

struct GASMouseCtorFunction;

extern "C" GASMouseCtorFunction* GASMouseCtorFunction_delete(GASMouseCtorFunction* self, char flags);  // 140dc0080

extern "C" GASMouseCtorFunction* sub_140dbff6c(char* self /* src: GUESS (high) */, char flags /* src: GUESS (low) (not read here; forwarded to the callee unchanged, as the thunk leaves it) */) {
    return GASMouseCtorFunction_delete((GASMouseCtorFunction*)(self - 0x70), flags);
}
