// name: BethesdaNet thunk to sub_141421560  // src: GUESS (confidence: low) (a one-instruction adjuster that moves `this` back by 0x18 and tail-jumps)
// sub_141421550: adjusts the object pointer by -0x18 and forwards the call, with the second argument unchanged, to sub_141421560.

extern "C" void* bnet_RetryRequestTask_delete(void* self /* src: GUESS (high) */, unsigned long long a2 /* src: GUESS (high) */);  // 141421560

extern "C" void* sub_141421550(char* self /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) */) {
    return bnet_RetryRequestTask_delete(self - 0x18, flags);
}
