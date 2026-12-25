// name: [thunk]:GASSharedObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASSharedObject's vtable 141a377b0 in the GFx 3.3.94 library)
// sub_140dccdf8: steps the object pointer back 0x20 bytes to the start of the GASSharedObject and tail-jumps to the real scalar deleting destructor, passing the flags through unchanged.

extern "C" void* GASSharedObject_delete(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140dccf90

extern "C" void* sub_140dccdf8(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASSharedObject_delete(static_cast<char*>(self) - 0x20, flags);
}
