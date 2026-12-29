// name: [thunk]:GFxSprite::`scalar deleting destructor'`adjustor{24}'  // src: SCALEFORM_SDK (slot 0 of GFxSprite's vtable 141a2be78 in the GFx 3.3.94 library)
// sub_140d5b094: subtracts 0x18 from the first argument and tail-jumps to sub_140d5b3a0, passing the second argument through unchanged.

// Opaque_140d5b094_base: the object that contains the subobject at +0x18; the code never reads it; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d5b094_base;

// Opaque_140d5b3a0_a1: the object sub_140d5b3a0 takes; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d5b3a0_a1;

extern "C" void* GFxSprite_delete(Opaque_140d5b3a0_a1* a1 /* src: GUESS (high) */, unsigned char a2 /* src: GUESS (high) */);

extern "C" void* sub_140d5b094(Opaque_140d5b094_base* subobject /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */) {
    // The subobject sits 0x18 bytes into its owner.
    char* owner = reinterpret_cast<char*>(subobject) - 0x18;
    return GFxSprite_delete(reinterpret_cast<Opaque_140d5b3a0_a1*>(owner), flags);
}
