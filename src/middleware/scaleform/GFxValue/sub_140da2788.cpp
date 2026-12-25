// name: [thunk]:GASMatrixCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMatrixCtorFunction's vtable 141a31160 in the GFx 3.3.94 library)
// sub_140da2788: adjusts the object pointer by -0x20 to reach the enclosing object, then tail-jumps to sub_140da2850 with the flags unchanged.

extern "C" void* GASMatrixCtorFunction_delete(void* self, unsigned flags);  // 140da2850

extern "C" void* sub_140da2788(void* secondaryThis /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASMatrixCtorFunction_delete((char*)secondaryThis - 0x20, flags);
}
