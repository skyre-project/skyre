// name: Thunk_14146294c  // src: GUESS (confidence: high) (a 9-byte tail-jump thunk: rcx -= 8, then jmp sub_1414631d0)
// sub_14146294c: adjusts the first argument by -8 and tail-calls sub_1414631d0 with the rest of the arguments unchanged.

// The callee takes its second argument in rdx; declared here as the full register so it is passed through unchanged.
extern "C" void* bnet_SharedReference_delete(void* p, unsigned long long flags);  // 1414631d0

extern "C" void* sub_14146294c(char* self /* src: GUESS (high) */, unsigned long long flags /* src: GUESS (high) (rdx, passed through unchanged) */) {
    return bnet_SharedReference_delete(self - 8, flags);
}
