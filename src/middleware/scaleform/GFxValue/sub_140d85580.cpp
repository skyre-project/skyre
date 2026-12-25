// name: [thunk]:GASMovieClipLoaderCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMovieClipLoaderCtorFunction's vtable 141a2e750 in the GFx 3.3.94 library)
// sub_140d85580: adjusts the object pointer by -0x20 (the subobject at offset 0x20 back to the full object) and forwards the call, flags included, to sub_140d856b0.

extern "C" void* GASMovieClipLoaderCtorFunction_delete(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140d856b0

extern "C" void* sub_140d85580(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    char* owner = (char*)self - 0x20;
    return GASMovieClipLoaderCtorFunction_delete(owner, flags);
}
