// name: GFxValue::ForwardFrom108  // src: GUESS (confidence: low) (a thunk that reaches the subobject at +0x108 of its argument; the owning class is not known)
// sub_140de05fc: moves the object pointer back by 0x108 and tail-jumps to sub_140de0790 with the second argument unchanged.

// Opaque_140de05fc_self: the object this thunk was given; the code only offsets it and passes it on, never accesses it; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140de05fc_self;

extern "C" void* GASGlowFilterProto_delete(Opaque_140de05fc_self* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 140de0790

extern "C" void* sub_140de05fc(Opaque_140de05fc_self* secondaryBase /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // The second argument (rdx) is passed through untouched, as retail does.
    return GASGlowFilterProto_delete((Opaque_140de05fc_self*)((char*)secondaryBase - 0x108), flags);
}
