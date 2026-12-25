// name: Thunk_1412fa7d8  // src: GUESS (confidence: low) (a jmp thunk: it moves the object pointer back by 0x18 and tail-jumps to sub_1412fae20, so the object is an interface subobject of the class that sub_1412fae20 belongs to)
// sub_1412fa7d8: adjusts the object pointer by -0x18 and forwards the call, with its flags argument, to sub_1412fae20, returning its result.

namespace {
// Opaque_1412fa7d8_self: the object the thunk receives and passes on, never accessed here; src: SHAPE (opaque placeholder, class not known)
struct Opaque_1412fa7d8_self;
}

// Opaque_1412fae20_self: the object sub_1412fae20 works on; src: SHAPE (opaque placeholder, class not known)
struct Opaque_1412fae20_self;

extern "C" void* bnet_Task_delete_fae20(Opaque_1412fae20_self* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);

extern "C" void* sub_1412fa7d8(Opaque_1412fa7d8_self* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // The retail jump never touches the flags register (dl), so the flags reach sub_1412fae20 unchanged.
    return bnet_Task_delete_fae20((Opaque_1412fae20_self*)((char*)self - 0x18), flags);
}
