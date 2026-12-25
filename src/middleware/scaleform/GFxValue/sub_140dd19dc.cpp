// name: [thunk]:GASImeCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASImeCtorFunction's vtable 141a38850 in the GFx 3.3.94 library)
// sub_140dd19dc: a secondary-vtable thunk. It moves the this pointer back 0x20 bytes to the start of the full object and
// forwards the call, with the flags argument unchanged, to the scalar deleting destructor.

extern "C" void* GASImeCtorFunction_delete(void* self, unsigned int flags /* src: GUESS (high) */);  // 140dd1af0

extern "C" void* sub_140dd19dc(void* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    return GASImeCtorFunction_delete((char*)self - 0x20, flags);
}
