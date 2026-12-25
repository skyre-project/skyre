// name: [thunk]:GASCapabilitiesCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASCapabilitiesCtorFunction's vtable 141a39600 in the GFx 3.3.94 library)
// sub_140ddc620: adjusts this from a secondary base subobject back to the start of the object (self - 0x20) and jumps to the scalar deleting destructor, passing the flags through unchanged.

extern "C" void* GASCapabilitiesCtorFunction_delete(void* self, unsigned flags);  // 140ddc630

extern "C" void* sub_140ddc620(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASCapabilitiesCtorFunction_delete(static_cast<char*>(self) - 0x20, flags);
}
