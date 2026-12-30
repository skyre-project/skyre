// name: ThunkAdjustSelf_14147065c  // src: GUESS (confidence: low) (a secondary-base thunk: it moves this back by 0x18 and jumps to the real function)
// sub_14147065c: subtracts 0x18 from the first argument and tail-jumps to sub_141470730 with the second argument unchanged.

extern "C" void* bnet_ChunkRequest_delete(void* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 141470730

extern "C" void* sub_14147065c(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_ChunkRequest_delete(self - 0x18, flags);
}
