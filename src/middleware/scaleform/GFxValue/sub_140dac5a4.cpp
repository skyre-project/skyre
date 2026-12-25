// name: [thunk]:GASBitmapDataCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBitmapDataCtorFunction's vtable 141a325d8 in the GFx 3.3.94 library)
// sub_140dac5a4: moves the this pointer back by 0x20 to the start of the containing object and tail-jumps to sub_140dac6c0 with the flags argument unchanged.

extern "C" void* GASBitmapDataCtorFunction_delete(void* self, unsigned flags);  // 140dac6c0

extern "C" void* sub_140dac5a4(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASBitmapDataCtorFunction_delete((char*)self - 0x20, flags);
}
