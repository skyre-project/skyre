// name: [thunk]:bnet::WinHttpTransport::`scalar deleting destructor'`adjustor{288}'  // src: GUESS (confidence: high) (goes 0x120 back to the object and calls bnet::WinHttpTransport::`scalar deleting destructor')
// sub_141343694: thunk. Moves its first argument back by 0x120 bytes and tail-jumps to sub_1413436b0 with the second argument unchanged.
// name: sub_141343694  // src: SHAPE (address-named thunk; no class identity)

// Struct_1413436b0_self: the object sub_1413436b0 works on; opaque here, only its address is passed on; src: SHAPE (opaque placeholder, class not known)
struct Struct_1413436b0_self;

extern "C" void* bnet_WinHttpTransport_delete(Struct_1413436b0_self* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);

extern "C" void* sub_141343694(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // The callee's self is the sub-object 0x120 bytes into this one.
    return bnet_WinHttpTransport_delete(reinterpret_cast<Struct_1413436b0_self*>(self - 0x120), flags);
}
