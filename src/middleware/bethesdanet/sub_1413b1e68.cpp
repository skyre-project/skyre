// name: BethesdaNet::ThunkAdjustThis  // src: GUESS (confidence: low) (thunk that adjusts the first argument by -0x18 and tail-jumps; no name recovered)
// sub_1413b1e68: subtracts 0x18 from the first argument and forwards the call to sub_1413b1ee0 with the second argument unchanged.

extern "C" long long bnet_Task_delete_b1ee0(long long a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 1413b1ee0

extern "C" long long sub_1413b1e68(long long self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_b1ee0(self - 0x18, flags);
}
