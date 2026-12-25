// name: [thunk]:GASGlowFilterCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASGlowFilterCtorFunction's vtable 141a3a5b0 in the GFx 3.3.94 library)
// sub_140de05e4: subtracts 0x20 from the object pointer and tail-jumps to sub_140de06c0 with the flags argument unchanged.

extern "C" void* GASGlowFilterCtorFunction_delete(void* self, unsigned flags /* src: GUESS (high) */);  // 140de06c0

extern "C" void* sub_140de05e4(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASGlowFilterCtorFunction_delete(static_cast<char*>(self) - 0x20, flags);
}
