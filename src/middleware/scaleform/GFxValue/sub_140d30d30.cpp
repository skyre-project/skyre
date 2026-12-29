// name: GFxValueThunk_140d30d30  // src: GUESS (confidence: low) (tail jump to sub_140d30e50 with the pointer moved back 0x98 bytes; the class owning the 0x98-byte subobject is not known)
// sub_140d30d30: adjusts the object pointer back by 0x98 bytes and tail-calls sub_140d30e50 with the same second argument.

// Struct_140d30e50_a1: the object sub_140d30e50 takes; no fields used here; src: SHAPE (opaque placeholder, class not known)
struct Struct_140d30e50_a1;

extern "C" void* GFxASCharacter_delete(Struct_140d30e50_a1* a1 /* src: SHAPE (opaque placeholder) */, char a2 /* src: GUESS (high) (passed through unchanged) */);

extern "C" void* sub_140d30d30(char* self /* src: GUESS (medium) (the subobject pointer; the caller's object starts 0x98 bytes before it) */,
                               char flags /* src: GUESS (high) (forwarded from rdx unchanged) */) {
    return GFxASCharacter_delete((Struct_140d30e50_a1*)(self - 0x98), flags);
}
