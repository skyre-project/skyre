// name: unattributed thunk for sub_140d8e980  // src: GUESS (confidence: low) (a 12-byte adjust-and-jump thunk; the name of the target is the only hint)
// sub_140d8e540: moves the object pointer back by 0x98 bytes and passes the second argument through unchanged to sub_140d8e980, returning its result.

// Opaque_140d8e540_a1: the object this thunk receives; the code only adjusts its pointer; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d8e540_a1;

// Opaque_140d8e980_a1: the object sub_140d8e980 receives; this file only passes it on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d8e980_a1;

// the second argument is passed on as the full register value, so it is declared 64-bit; src: GUESS (medium) (rdx is not written by the thunk)
extern "C" void* GFxEditTextCharacter_delete(Opaque_140d8e980_a1* self, unsigned long long flags);

extern "C" void* sub_140d8e540(Opaque_140d8e540_a1* subobject /* src: GUESS (high) */, unsigned long long deleteFlags /* src: GUESS (medium) (passed through unchanged, rdx is not written) */) {
    return GFxEditTextCharacter_delete((Opaque_140d8e980_a1*)((char*)subobject - 0x98), deleteFlags);
}
