// name: ThunkSubtract10AndForward  // src: GUESS (confidence: low) (a thunk that only shifts its first argument back by 0x10 and jumps to sub_141347240; the name describes the thunk, not a known class method)
// sub_141347074: subtracts 0x10 from the first argument and tail-jumps to sub_141347240, returning its result.

extern "C" void* bnet_Network_delete(void* self, unsigned char flags);  // 141347240

// sub_141347074 is a tail-call thunk: the second argument is not read here, it is forwarded to sub_141347240 unchanged.
extern "C" void* sub_141347074(char* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) (passed through to sub_141347240) */) {
    return bnet_Network_delete(self - 0x10, flags);
}
