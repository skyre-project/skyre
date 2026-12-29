// name: [thunk]:GASColorCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASColorCtorFunction's vtable 141a30bc8 in the GFx 3.3.94 library)
// sub_140da0110: subtracts 0x20 from the first argument and tail-calls sub_140da01e0 with the same second argument.

extern "C" char* GASColorCtorFunction_delete(char* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140da01e0

extern "C" char* sub_140da0110(char* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) (the second register is not changed, so it is passed on as it arrived) */) {
    return GASColorCtorFunction_delete(self - 0x20, flags);
}
