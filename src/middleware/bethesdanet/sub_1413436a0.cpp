// name: sub_1413436a0_thunk  // src: GUESS (confidence: low) (a 9-byte thunk: adjusts the this-pointer by -0x18 and jumps to sub_1413436b0; the owning class is not known)
// sub_1413436a0: subtracts 0x18 from the first argument and tail-jumps to sub_1413436b0, which gets the second argument unchanged.

// Struct_1413436a0_self: the object the thunk is called on, seen from the secondary base at offset 0x18; src: SHAPE (class not known)
struct Struct_1413436a0_self;

// Struct_1413436b0_self: the object sub_1413436b0 is called on; src: SHAPE (class not known)
struct Struct_1413436b0_self;

extern "C" void* bnet_WinHttpTransport_delete(Struct_1413436b0_self* self /* src: GUESS (high) */, char a2 /* src: GUESS (low) (passed through from the caller unchanged) */);

extern "C" void* sub_1413436a0(Struct_1413436a0_self* self /* src: GUESS (high) */, char flags /* src: GUESS (low) (passed through from the caller unchanged) */) {
    return bnet_WinHttpTransport_delete((Struct_1413436b0_self*)((char*)self - 0x18), flags);
}
