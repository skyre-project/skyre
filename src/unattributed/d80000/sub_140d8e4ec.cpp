// name: Thunk_140d8e4ec  // src: GUESS (confidence: medium) (a 9-byte adjustor: subtracts 0x18 from the object pointer and tail-jumps to sub_140d8e7c0, so it enters that function through a base-class subobject)
// sub_140d8e4ec: moves the object pointer back by 0x18 to reach the enclosing object, then passes it and the flag argument on to sub_140d8e7c0 and returns that result.

// Opaque_140d8e4ec_object: the object the thunk receives and only adjusts; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d8e4ec_object;

// Opaque_140d8e7c0_object: the object sub_140d8e7c0 takes; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d8e7c0_object;

extern "C" void* sub_140d8e7c0(Opaque_140d8e7c0_object* self, char flag);

extern "C" void* sub_140d8e4ec(Opaque_140d8e4ec_object* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    // Retail only moves the object pointer and jumps, so the flag argument passes straight through.
    Opaque_140d8e7c0_object* enclosing = reinterpret_cast<Opaque_140d8e7c0_object*>(reinterpret_cast<char*>(self) - 0x18);
    return sub_140d8e7c0(enclosing, flag);
}
