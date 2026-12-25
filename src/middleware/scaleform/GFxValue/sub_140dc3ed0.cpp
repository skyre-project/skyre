// name: [thunk]:GASSelection::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASSelection's vtable 141a367a8 in the GFx 3.3.94 library)
// sub_140dc3ed0: subtracts 0x20 from this, then tail-jumps to sub_140dc3f90 with the flags argument unchanged.

extern "C" void* GASSelection_delete(void* self, unsigned flags);  // 140dc3f90

extern "C" void* sub_140dc3ed0(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASSelection_delete((char*)self - 0x20, flags);
}
