// name: [thunk]:GASColorTransformCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASColorTransformCtorFunction's vtable 141a315d8 in the GFx 3.3.94 library)
// sub_140da4ce0: adjusts the object pointer back by 0x20 (to the enclosing object) and forwards the call, with the second argument unchanged, to sub_140da4da0.

extern "C" char* GASColorTransformCtorFunction_delete(char* a1, char a2);  // 140da4da0

extern "C" char* sub_140da4ce0(char* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) (forwarded unchanged in dl) */) {
    return GASColorTransformCtorFunction_delete(a1 - 0x20, a2);
}
