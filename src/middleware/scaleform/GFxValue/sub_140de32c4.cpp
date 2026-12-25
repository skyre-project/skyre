// name: [thunk]:GASBevelFilterCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBevelFilterCtorFunction's vtable 141a3ae10 in the GFx 3.3.94 library)
// sub_140de32c4: adjusts the incoming object pointer back by 0x20 bytes to reach the enclosing object, then forwards the call with the flags unchanged.

extern "C" void* GASBevelFilterCtorFunction_delete(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140de33a0

extern "C" void* sub_140de32c4(char* subobject /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASBevelFilterCtorFunction_delete(subobject - 0x20, flags);
}
