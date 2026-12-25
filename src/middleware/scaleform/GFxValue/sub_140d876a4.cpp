// name: [thunk]:GASLoadVarsLoaderCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASLoadVarsLoaderCtorFunction's vtable 141a2ec58 in the GFx 3.3.94 library)
// sub_140d876a4: adjusts this from a secondary base back to the object start (this - 0x20), then tail-jumps to the scalar deleting destructor with the flags unchanged.

extern "C" void* GASLoadVarsLoaderCtorFunction_delete(void* self, unsigned flags);  // 140d87770

extern "C" void* sub_140d876a4(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASLoadVarsLoaderCtorFunction_delete((char*)self - 0x20, flags);
}
