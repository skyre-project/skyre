// name: BethesdaNet::ThunkToBase_141470650  // src: GUESS (confidence: medium) (12-byte thunk: subtracts 0x120 from its argument and tail-jumps to sub_141470730, so it enters that function through a secondary base of the same object)
// sub_141470650: adjusts the object pointer by -0x120 to reach the enclosing object, then forwards the call unchanged to sub_141470730.

extern "C" void* bnet_ChunkRequest_delete(char* self, char flags);  // 141470730

extern "C" void* sub_141470650(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_ChunkRequest_delete(self - 0x120, flags);
}
