// name: LZ4_compress_destSize  // src: GUESS (confidence: high) (stack-allocated state buffer then forwards to LZ4_compress_destSize_extState, matching the public wr)
// sub_1415aee50 -- LZ4_compress_destSize(source, dest, sourceSizePtr, targetDestSize):
// stack state, then LZ4_compress_destSize_extState.
extern "C" int LZ4_compress_destSize_extState(void* state, const char* src, char* dst, int* srcSizePtr, int targetDstSize);  // 1415aeea0

extern "C" int sub_1415aee50(const char* src /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */, int* srcSizePtr /* src: GUESS (medium) */, int targetDstSize /* src: GUESS (medium) */) {
    char state[0x4020];  // src: GUESS (medium) stack LZ4 stream state, size from the callee's use
    return LZ4_compress_destSize_extState(state, src, dst, srcSizePtr, targetDstSize);
}
