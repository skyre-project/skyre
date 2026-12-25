// name: [thunk]:GASExternalInterfaceCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASExternalInterfaceCtorFunction's vtable 141a364f8 in the GFx 3.3.94 library)
// sub_140dc27e8: adjusts this from the secondary base back to the primary object (minus 0x20) and tail-jumps to the scalar deleting destructor with the flags unchanged.

extern "C" void* GASExternalInterfaceCtorFunction_delete(void* self, unsigned flags);  // 140dc2900

extern "C" void* sub_140dc27e8(char* secondaryThis /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) (passed through unchanged in edx) */) {
    return GASExternalInterfaceCtorFunction_delete(secondaryThis - 0x20, flags);
}
