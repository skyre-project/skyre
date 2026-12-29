// name: [thunk]:GASMovieClipProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASMovieClipProto's vtable 141a2c160 in the GFx 3.3.94 library)
// sub_140d5b07c: steps the pointer back by 0x20 to reach the enclosing object and tail-jumps to sub_140d5b260 with the second argument unchanged.

// GVClass_141a2c118: the class sub_140d5b260 works on; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a2c118;

extern "C" GVClass_141a2c118* GASMovieClipProto_delete(GVClass_141a2c118* self, char flags);  // 140d5b260

extern "C" GVClass_141a2c118* sub_140d5b07c(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged, as retail does) */) {
    return GASMovieClipProto_delete((GVClass_141a2c118*)(subobject - 0x20), flags);
}
