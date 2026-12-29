// name: [thunk]:GASColorTransformCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASColorTransformCtorFunction's vtable 141a315d8 in the GFx 3.3.94 library)
// sub_140da4ce0: adjusts the object pointer back by 0x20 (to the enclosing object) and forwards the call, with the second argument unchanged, to sub_140da4da0.

extern "C" char* GASColorTransformCtorFunction_delete(char* self, char flags);  // 140da4da0

extern "C" char* sub_140da4ce0(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (forwarded unchanged in dl) */) {
    return GASColorTransformCtorFunction_delete(self - 0x20, flags);
}
