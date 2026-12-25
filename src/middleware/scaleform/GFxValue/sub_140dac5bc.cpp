// name: GVClass::ThunkSubtract78ScalarDelete  // src: GUESS (confidence: medium) (a secondary-base thunk: it steps this back by 0x78 and forwards to the scalar deleting destructor sub_140dac720, so the class is one whose subobject sits at +0x78)
// sub_140dac5bc: adjusts the object pointer by -0x78 and tail-forwards to sub_140dac720 with the flags unchanged.

extern "C" void* GASBitmapDataProto_delete(void* self, unsigned flags);  // 140dac720

extern "C" void* sub_140dac5bc(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASBitmapDataProto_delete((char*)self - 0x78, flags);
}
