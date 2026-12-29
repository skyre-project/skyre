// name: [thunk]:GFxMovieRoot::`scalar deleting destructor'`adjustor{16}'  // src: SCALEFORM_SDK (slot 1 of GFxMovieRoot's vtable 141a2b030 in the GFx 3.3.94 library)
// sub_140d40630: subtracts 0x10 from its first argument and tail-jumps to sub_140d41320 with the second argument unchanged.

// Opaque_140d41320_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d41320_a1;

extern "C" void* GFxMovieRoot_delete(Opaque_140d41320_a1* a1 /* src: GUESS (high) */, unsigned long long a2 /* src: GUESS (medium) (the caller's rdx, passed through unchanged) */);

extern "C" void* sub_140d40630(char* self /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (medium) (the caller's rdx, passed through unchanged) */) {
    return GFxMovieRoot_delete((Opaque_140d41320_a1*)(self - 0x10), flags);
}
