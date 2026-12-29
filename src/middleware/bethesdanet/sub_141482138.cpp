// name: BethesdaNetThunk::ForwardMinus18  // src: GUESS (confidence: low) (a this-adjusting thunk: the object is a secondary base at offset 0x18 of the full object; no name in the packet)
// sub_141482138: subtracts 0x18 from the first argument and tail-jumps to sub_141482aa0 with the second argument unchanged.

// Struct_141482aa0_self: the object sub_141482aa0 works on; opaque here, only passed on; src: SHAPE (class not known)
struct Struct_141482aa0_self;

extern "C" void* bnet_SecureSocket_SendTask_delete(Struct_141482aa0_self* self /* src: GUESS (high) */, int a2 /* src: GUESS (high) */);

extern "C" void* sub_141482138(void* self /* src: GUESS (high) */, int flags /* src: GUESS (high) */) {
    // Step back from the secondary base to the start of the full object, then pass the call on.
    return bnet_SecureSocket_SendTask_delete((Struct_141482aa0_self*)((char*)self - 0x18), flags);
}
