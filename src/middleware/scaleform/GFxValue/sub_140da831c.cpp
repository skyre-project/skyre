// name: [thunk]:GASRectangleCtorFunction::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASRectangleCtorFunction's vtable 141a31cb8 in the GFx 3.3.94 library)
// sub_140da831c: subtracts 0x20 from the first argument and tail-jumps to sub_140da83e0 with the second argument unchanged.

// Opaque_140da83e0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140da83e0_a1;

extern "C" void* GASRectangleCtorFunction_delete(Opaque_140da83e0_a1* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (medium) (passed through unchanged) */);

extern "C" void* sub_140da831c(void* self /* src: GUESS (high) (the object; the callee gets the sub-object 0x20 bytes in) */, char flags /* src: GUESS (medium) (rdx is passed through unchanged) */) {
    return GASRectangleCtorFunction_delete((Opaque_140da83e0_a1*)((char*)self - 0x20), flags);
}
