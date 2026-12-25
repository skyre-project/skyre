// name: [thunk]:GASPrototype<GASMovieClipObject,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASMovieClipObject,GASEnvironment>'s vtable 141a2c068 in the GFx 3.3.94 library)
// sub_140d5b058: subtracts 0x20 from the object pointer and tail-calls sub_140d5b0b0 with the same second argument; the result is returned as is.

// GVClass_141a2c020: an object the code only passes on; src: SHAPE (class not known)
struct GVClass_141a2c020;

extern "C" GVClass_141a2c020* GASPrototype_GASMovieClipObject_GASEnvironment_delete(GVClass_141a2c020* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */);  // 140d5b0b0

extern "C" GVClass_141a2c020* sub_140d5b058(GVClass_141a2c020* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */) {
    char* base = reinterpret_cast<char*>(self) - 0x20;
    return GASPrototype_GASMovieClipObject_GASEnvironment_delete(reinterpret_cast<GVClass_141a2c020*>(base), flags);
}
