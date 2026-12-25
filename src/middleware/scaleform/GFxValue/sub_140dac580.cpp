// name: [thunk]:GASPrototype<GASBitmapData,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASBitmapData,GASEnvironment>'s vtable 141a323a8 in the GFx 3.3.94 library)
// sub_140dac580: adjusts the this pointer back by 0x20 to the primary object and tail-jumps to the scalar deleting destructor, passing the flags argument through unchanged.

extern "C" void* GASPrototype_GASBitmapData_GASEnvironment_delete(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140dac5d0

extern "C" void* sub_140dac580(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASPrototype_GASBitmapData_GASEnvironment_delete(static_cast<char*>(self) - 0x20, flags);
}
