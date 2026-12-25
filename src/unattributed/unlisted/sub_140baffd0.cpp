// name: ReturnArgument_Stub_140baffd0  // src: GUESS (confidence: high) (returns its argument)
// sub_140baffd0 -- identity: returns a1 (retail: `test rcx,rcx; jne <shared mov rax,rcx; ret>; ret`, so a null a1
// leaves rax as it was; returning a1 = 0 there). asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x140bb9bf0).

// Opaque_140baffd0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140baffd0_value;
extern "C" void* sub_140baffd0(Opaque_140baffd0_value* value /* src: GUESS (low) */) {
    return value;  // src: GUESS (low)
}
