// name: BethesdaNetThunk_1413b3b98  // src: GUESS (confidence: low) (only a thunk: it steps back 0x18 bytes from the object and tail-calls sub_141320380; the owning class is unknown)
// sub_1413b3b98: adjusts the pointer by -0x18 to reach the enclosing object, then forwards it and the flag to sub_141320380.

extern "C" void* bnet_SessionOperation_delete(void* self, char flags);  // 141320380

extern "C" void* sub_1413b3b98(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return bnet_SessionOperation_delete(self - 0x18, flag);
}
