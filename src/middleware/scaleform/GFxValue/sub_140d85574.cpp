// name: [thunk]:GASMovieClipLoader::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMovieClipLoader's vtable 141a2e3e0 in the GFx 3.3.94 library)
// sub_140d85574: a secondary-base thunk. It steps the object pointer back 0x20 bytes, then tail-jumps to sub_140d85640 with the second argument unchanged.

namespace {
// Struct_140d85574_a1: the thunk only adjusts this pointer, so the type is opaque here; src: SHAPE (class not known)
struct Struct_140d85574_a1;
}

extern "C" char* GASMovieClipLoader_delete_85640(void* a1 /* src: GUESS (high) */, unsigned char a2 /* src: GUESS (high) */);  // 140d85640

extern "C" char* sub_140d85574(char* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */) {
    return GASMovieClipLoader_delete_85640(self - 0x20, flags);
}
