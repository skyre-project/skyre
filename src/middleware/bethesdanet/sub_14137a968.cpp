// name: AdjustBySubtractingThunk  // src: GUESS (confidence: low) (a 12-byte jump thunk; the name describes only what it does)
// sub_14137a968: subtracts 0x120 from the first argument and tail-jumps to sub_14137aa20 with the other arguments unchanged.

extern "C" void* bnet_BaseFileDownloader_delete(void* a1 /* src: GUESS (high) */, unsigned char a2 /* src: GUESS (high) */);  // 14137aa20

extern "C" void* sub_14137a968(char* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */) {
    return bnet_BaseFileDownloader_delete(self - 0x120, flags);
}
