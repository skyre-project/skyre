// name: [thunk]:GASTextFieldProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASTextFieldProto's vtable 141a2f960 in the GFx 3.3.94 library)
// sub_140d8e51c: steps back 0x20 bytes from the pointer it is given, then calls sub_140d8e920 with the result and the same flags.

// Opaque_140d8e51c_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8e920_p;

extern "C" void* GASTextFieldProto_delete(Opaque_140d8e920_p* p, char flags);

extern "C" void* sub_140d8e51c(char* p /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return GASTextFieldProto_delete((Opaque_140d8e920_p*)(p - 0x20), flags);
}
