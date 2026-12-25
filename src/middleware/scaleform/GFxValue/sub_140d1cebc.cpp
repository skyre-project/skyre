// name: [thunk]:GASMovieClipCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMovieClipCtorFunction's vtable 141a28de0 in the GFx 3.3.94 library)
// sub_140d1cebc: steps back 0x20 bytes from the secondary base pointer to the primary object and tail-calls the scalar deleting destructor with the same flags.

extern "C" void* GASMovieClipCtorFunction_delete(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140d1d6b0

extern "C" void* sub_140d1cebc(char* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GASMovieClipCtorFunction_delete(self - 0x20, flags);
}
