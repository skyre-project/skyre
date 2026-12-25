// name: Thunk_1413b6828_adjustSelf  // src: GUESS (confidence: low) (no name in the packet; a 9-byte thunk that adjusts the first argument and tail-jumps)
// sub_1413b6828: forwards the call to sub_1413b68a0 with the first argument moved back 0x18 bytes; the second argument and the return value pass through unchanged.

// Opaque_1413b68a0_self: the object sub_1413b68a0 receives; this file only passes it on; src: SHAPE (opaque placeholder, class not known)
struct Struct_1413b68a0_self;

extern "C" void* sub_1413b68a0(Struct_1413b68a0_self* self /* src: GUESS (high) */, int flags /* src: GUESS (high) */);

extern "C" void* sub_1413b6828(char* self /* src: GUESS (high) */, int flags /* src: GUESS (high) */) {
    return sub_1413b68a0(reinterpret_cast<Struct_1413b68a0_self*>(self - 0x18), flags);
}
