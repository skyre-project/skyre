// name: [thunk]:GASTransformCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASTransformCtorFunction's vtable 141a32118 in the GFx 3.3.94 library)
// sub_140daa71c: adjusts the object pointer by -0x20 and tail-jumps to sub_140daa7e0 with the second argument unchanged.

extern "C" char* GASTransformCtorFunction_delete(char* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140daa7e0

extern "C" char* sub_140daa71c(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASTransformCtorFunction_delete(self - 0x20, flags);
}
