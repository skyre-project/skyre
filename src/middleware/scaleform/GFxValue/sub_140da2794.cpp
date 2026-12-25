// name: [thunk]:GASMatrixObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMatrixObject's vtable 141a30e40 in the GFx 3.3.94 library)
// sub_140da2794: secondary-base thunk. Steps the object pointer back 0x20 bytes to the primary object and tail-calls its
// scalar deleting destructor with the same flags argument.

extern "C" void* GASMatrixObject_delete(void* self, unsigned int flags);  // 140da28b0

extern "C" void* sub_140da2794(void* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    return GASMatrixObject_delete((char*)self - 0x20, flags);
}
