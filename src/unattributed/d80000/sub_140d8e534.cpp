// name: [thunk]:sub_140d8e980`adjustor{24}'  // src: GUESS (confidence: high) (takes 0x18 off this and jumps to sub_140d8e980)
// sub_140d8e534: adjusts the object pointer back by 0x18 and tail-calls sub_140d8e980 with the same second argument.

struct Opaque_140d8e980_a1;

extern "C" void* GFxEditTextCharacter_delete(Opaque_140d8e980_a1* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);

extern "C" void* sub_140d8e534(char* subobject /* src: GUESS (high) (object pointer; the callee wants it 0x18 lower) */,
                               char deleteFlags /* src: GUESS (high) (passed through unchanged in dl) */) {
    return GFxEditTextCharacter_delete((Opaque_140d8e980_a1*)(subobject - 0x18), deleteFlags);
}
