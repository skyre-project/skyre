// name: BethesdaNet thunk to the object base at -0x120  // src: GUESS (confidence: low) (a one-instruction tail jump in the middleware area; the name describes what it does, not what the object is)
// sub_1413b55e0: moves the pointer back by 0x120 bytes to reach the enclosing object and tail-jumps to sub_1413b56c0 with the flags byte unchanged.

extern "C" void* sub_1413b56c0(void* self, char flags);

extern "C" void* sub_1413b55e0(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through in dl, unchanged by the jump) */) {
    return sub_1413b56c0(self - 0x120, flags);
}
