// name: BethesdaNet::ThunkAdjustSelf  // src: GUESS (confidence: low) (a 12-byte thunk that steps the object pointer back by 0x178 and tail-jumps to sub_141421560)
// sub_141421544: moves the first argument back by 0x178 to reach the enclosing object, then tail-jumps to sub_141421560 with the second argument unchanged.

namespace {
// Struct_141421560_self: the object sub_141421560 works on, seen from the thunk; src: SHAPE (class not known)
struct Struct_141421560_self;
}

extern "C" void* bnet_RetryRequestTask_delete(Struct_141421560_self* self /* src: SHAPE (object pointer) */, char a2 /* src: GUESS (high) (passed through from the caller's rdx) */);

extern "C" void* sub_141421544(char* subobject /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // The thunk's first argument points 0x178 bytes into the object; step back to its start.
    return bnet_RetryRequestTask_delete((Struct_141421560_self*)(subobject - 0x178), flags);
}
