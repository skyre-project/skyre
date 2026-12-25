// name: [thunk]:GASBlurFilterCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASBlurFilterCtorFunction's vtable 141a3a9e0 in the GFx 3.3.94 library)
// sub_140de1fa4: moves the object pointer back by 0x20 and tail-jumps to sub_140de2080 with the flags argument unchanged.

namespace {
// Opaque_140de1fa4_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de1fa4_object;
}

extern "C" void* GASBlurFilterCtorFunction_delete(void* self, unsigned flags);  // 140de2080

extern "C" void* sub_140de1fa4(Opaque_140de1fa4_object* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    // The secondary base sits 0x20 bytes into the full object.
    return GASBlurFilterCtorFunction_delete((char*)self - 0x20, flags);
}
