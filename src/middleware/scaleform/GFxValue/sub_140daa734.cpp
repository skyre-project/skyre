// name: [thunk]:GASTransformProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASTransformProto's vtable 141a31fe0 in the GFx 3.3.94 library)
// sub_140daa734: adjusts `this` back by 0x20 to reach the enclosing object and tail-jumps to sub_140daa8a0 with the delete flags unchanged.

extern "C" void* GASTransformProto_delete(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140daa8a0

extern "C" void* sub_140daa734(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASTransformProto_delete((char*)self - 0x20, flags);
}
