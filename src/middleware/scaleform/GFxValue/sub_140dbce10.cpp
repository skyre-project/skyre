// name: [thunk]:GASDateCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASDateCtorFunction's vtable 141a353c0 in the GFx 3.3.94 library)
// sub_140dbce10: steps the this pointer back by 0x20 to the start of the containing object and tail-jumps to the scalar deleting destructor, passing the flags through unchanged.

extern "C" void* GASDateCtorFunction_delete(void* self, unsigned flags);  // 140dbcf30

extern "C" void* sub_140dbce10(char* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASDateCtorFunction_delete(self - 0x20, flags);
}
