// name: [thunk]:GASTransformObject::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASTransformObject's vtable 141a31df8 in the GFx 3.3.94 library)
// sub_140daa728: steps back 0x20 bytes from the given pointer to the enclosing object and tail-jumps to sub_140daa840 with the same flags byte.

// Opaque_140daa840_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140daa840_p;

extern "C" void* GASTransformObject_delete(Opaque_140daa840_p* p /* src: GUESS (high) */, char flags /* src: GUESS (high) */);

extern "C" void* sub_140daa728(char* subobject /* src: GUESS (high) (pointer to the 0x20-byte subobject) */,
                               char flags /* src: GUESS (medium) (the edx byte, passed through unchanged) */) {
    // The owner starts 0x20 bytes before the subobject.
    return GASTransformObject_delete(reinterpret_cast<Opaque_140daa840_p*>(subobject - 0x20), flags);
}
