// name: [thunk]:GASRectangleObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASRectangleObject's vtable 141a31998 in the GFx 3.3.94 library)
// sub_140da8328: adjusts this from the secondary base back to the start of the object and tail-jumps to the real destructor, passing the flags through unchanged.

extern "C" void* GASRectangleObject_delete(void* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */);  // 140da8440

extern "C" void* sub_140da8328(void* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    return GASRectangleObject_delete((char*)self - 0x20, flags);
}
