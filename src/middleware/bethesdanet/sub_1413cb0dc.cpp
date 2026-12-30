// name: BethesdaNet::AdjustAndForward  // src: GUESS (confidence: low) (a 12-byte thunk that shifts its first argument by 0x120 and tail-jumps to sub_1413cb160)
// sub_1413cb0dc: subtracts 0x120 from the first argument and jumps to sub_1413cb160 with the second argument passed through unchanged.

extern "C" long long bnet_Task_delete_cb160(long long a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 1413cb160

extern "C" long long sub_1413cb0dc(long long self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_cb160(self - 0x120, flags);
}
