// name: BethesdaNet::ThunkToSelfAt120  // src: GUESS (confidence: low) (a one-instruction adjuster that enters the object at an offset of 0x120 back from the given pointer)
// sub_1414324a8: subtracts 0x120 from the first argument and tail-jumps to sub_141432740 with the flag unchanged.

struct Struct_141432740_self;  // the object sub_141432740 works on; src: SHAPE (only used through a pointer here)

extern "C" char* bnet_SessionSteps_delete(Struct_141432740_self* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */);

extern "C" char* sub_1414324a8(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return bnet_SessionSteps_delete(reinterpret_cast<Struct_141432740_self*>(self - 0x120), flag);
}
