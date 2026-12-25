// name: [thunk]:GFxMovieDefImpl::`scalar deleting destructor'`adjustor{24}'  // src: SCALEFORM_SDK (slot 1 of GFxMovieDefImpl's vtable 141a2df50 in the GFx 3.3.94 library)
// sub_140d7cc38: adjusts this by -0x18 and tail-jumps to the scalar deleting destructor with the flags unchanged.

struct MovieDefImpl;

extern "C" MovieDefImpl* GFxMovieDefImpl_delete(MovieDefImpl* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);  // 140d7d300

extern "C" MovieDefImpl* sub_140d7cc38(void* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    return GFxMovieDefImpl_delete(reinterpret_cast<MovieDefImpl*>(static_cast<char*>(self) - 0x18), flags);
}
