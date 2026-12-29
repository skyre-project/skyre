// name: ThunkAt98::Forward  // src: GUESS (confidence: low) (a jump thunk that enters sub_140d8e7c0 with the object pointer moved back by 0x98, so the caller passes a subobject at +0x98)
// sub_140d8e4f8: subtracts 0x98 from the first argument and tail-jumps to sub_140d8e7c0; the second argument and the return value pass through unchanged.

// Opaque_140d8e4f8_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8e4f8_self;

// Opaque_140d8e7c0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8e7c0_a1;

extern "C" void* sub_140d8e7c0(Opaque_140d8e7c0_a1* self, char flags);

extern "C" void* sub_140d8e4f8(Opaque_140d8e4f8_self* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) (passed through to sub_140d8e7c0 unchanged) */) {
    char* base = (char*)self - 0x98;
    return sub_140d8e7c0((Opaque_140d8e7c0_a1*)base, deleteFlags);
}
