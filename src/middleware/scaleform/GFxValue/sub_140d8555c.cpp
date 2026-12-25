// name: [thunk]:GASPrototype<GASMovieClipLoader,GASEnvironment>::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASMovieClipLoader,GASEnvironment>'s vtable 141a2e4f8 in the GFx 3.3.94 library)
// sub_140d8555c: adjusts the this pointer back by 0x20 to reach the enclosing object, then tail-jumps into sub_140d855b0 with the flags argument unchanged.

namespace {
// Opaque_140d8555c_gvclass: the class sub_140d855b0 is a member of; src: SHAPE (opaque placeholder, class not known)
}

// GVClass_141a2e488: opaque placeholder for the class the packet names; src: SHAPE (opaque placeholder, class not known)
struct GVClass_141a2e488;

extern "C" GVClass_141a2e488* GASPrototype_GASMovieClipLoader_GASEnvironment_delete(GVClass_141a2e488* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */);  // 140d855b0

extern "C" GVClass_141a2e488* sub_140d8555c(GVClass_141a2e488* subobject /* src: GUESS (high) */, unsigned char flags /* src: GUESS (medium) (rdx passed through unchanged by retail) */) {
    GVClass_141a2e488* self = (GVClass_141a2e488*)((char*)subobject - 0x20);
    return GASPrototype_GASMovieClipLoader_GASEnvironment_delete(self, flags);
}
