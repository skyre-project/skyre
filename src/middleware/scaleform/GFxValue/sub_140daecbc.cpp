// name: [thunk]:GASPointCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPointCtorFunction's vtable 141a32b40 in the GFx 3.3.94 library)
// sub_140daecbc: subtracts 0x20 from the first argument and tail-calls sub_140daed80 with the same second argument and returns its result.

extern "C" char* GASPointCtorFunction_delete(char* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140daed80

extern "C" char* sub_140daecbc(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASPointCtorFunction_delete(self - 0x20, flags);
}
