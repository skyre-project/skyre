// name: [thunk]:GASBitmapDataProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBitmapDataProto's vtable 141a324a0 in the GFx 3.3.94 library)
// sub_140dac5b0: adjusts the object pointer back by 0x20 to the start of the full object and forwards the call, with the flags argument unchanged, to sub_140dac720.

extern "C" void* GASBitmapDataProto_delete(void* self, unsigned flags);  // 140dac720

extern "C" void* sub_140dac5b0(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) (passed through unchanged, as retail leaves edx alone) */) {
    return GASBitmapDataProto_delete(static_cast<char*>(self) - 0x20, flags);
}
