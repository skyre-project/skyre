// name: GFxValue_ThunkSub18  // src: GUESS (confidence: low) (a one-instruction adjustor: it moves the this-pointer back by 0x18 and tail-jumps to the shared implementation)
// sub_140d30d3c: subtracts 0x18 from the first argument and tail-calls sub_140d30ff0 with the second argument unchanged.

namespace {
// Opaque_140d30ff0_a1: the object sub_140d30ff0 receives; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d30ff0_a1;
}

extern "C" void* GFxCharacter_delete(Opaque_140d30ff0_a1* a1 /* src: GUESS (high) */, unsigned char a2 /* src: GUESS (high) */);

extern "C" void* sub_140d30d3c(char* character /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */) {
    return GFxCharacter_delete((Opaque_140d30ff0_a1*)(character - 0x18), flags);
}
