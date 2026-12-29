// name: [thunk]:GASArrayObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASArrayObject's vtable 141a2c6b8 in the GFx 3.3.94 library)
// sub_140d6b1f0: adjusts the object pointer back by 0x20 to reach the enclosing object, then tail-calls sub_140d6b310 with the same second argument.

namespace {
// Opaque_140d6b310_a1: the object sub_140d6b310 receives; this file only passes it on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d6b310_a1;
}

extern "C" void* GASArrayObject_delete(Opaque_140d6b310_a1* a1 /* src: SHAPE (opaque) */, char a2 /* src: GUESS (low) (passed through unchanged) */);

extern "C" void* sub_140d6b1f0(char* self /* src: GUESS (high) (the subobject pointer; the enclosing object sits 0x20 before it) */, char flags /* src: GUESS (low) (passed through unchanged) */) {
    return GASArrayObject_delete((Opaque_140d6b310_a1*)(self - 0x20), flags);
}
