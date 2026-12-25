// name: [thunk]:GASExternalInterface::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASExternalInterface's vtable 141a361d8 in the GFx 3.3.94 library)
// sub_140dc27dc: subtracts 0x20 from the object pointer and tail-calls sub_140dc28a0 with the same second argument.

extern "C" void* GASExternalInterface_delete(void* self, unsigned flags /* src: GUESS (high) */);  // 140dc28a0

extern "C" void* sub_140dc27dc(char* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASExternalInterface_delete(self - 0x20, flags);
}
