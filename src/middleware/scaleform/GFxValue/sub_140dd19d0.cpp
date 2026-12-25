// name: [thunk]:GASIme::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASIme's vtable 141a38528 in the GFx 3.3.94 library)
// sub_140dd19d0: adjusts `this` back by 0x20 to the start of the containing object and forwards the call, with the flags, to sub_140dd1a90.

extern "C" void* GASIme_delete(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140dd1a90

extern "C" void* sub_140dd19d0(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASIme_delete(static_cast<char*>(self) - 0x20, flags);
}
