// name: LZ4_compressHC_extStateHC  // src: GUESS (confidence: medium) (wraps the core HC compressor, passes compressBoundsrcSize as capacity and level 0, matching LZ4's ex)
// LZ4_compressHC_withStateHC: wraps sub_1415b82a0 with dstCapacity = compressBound(srcSize), level 0
extern "C" int LZ4_compressBound(unsigned inputSize);  // 1415aedb0
extern "C" long long LZ4_compress_fast_extState_b82a0(void* state, const char* src, char* dst, unsigned srcSize, int dstCapacity, int level);  // 1415b82a0

extern "C" long long sub_1415b8170(void* state /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */, unsigned srcSize /* src: GUESS (medium) */) {
    int dstCapacity = LZ4_compressBound(srcSize);  // src: GUESS (high) compressBound-style bound on the source size
    return LZ4_compress_fast_extState_b82a0(state, src, dst, srcSize, dstCapacity, 0);
}
