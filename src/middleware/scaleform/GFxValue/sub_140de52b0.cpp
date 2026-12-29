// name: [thunk]:GASColorMatrixFilterObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASColorMatrixFilterObject's vtable 141a3af48 in the GFx 3.3.94 library)
// sub_140de52b0: adjusts the object pointer by -0x20 and forwards the call, with its other arguments, to sub_140de53e0.

namespace {
// Opaque_140de52b0_value: the object the code only passes on, never accesses; src: SHAPE (opaque placeholder, class not known)
}

struct Opaque_140de52b0_value;

extern "C" Opaque_140de52b0_value* GASColorMatrixFilterObject_delete(Opaque_140de52b0_value* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140de53e0

extern "C" Opaque_140de52b0_value* sub_140de52b0(Opaque_140de52b0_value* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASColorMatrixFilterObject_delete((Opaque_140de52b0_value*)((char*)self - 0x20), flags);
}
