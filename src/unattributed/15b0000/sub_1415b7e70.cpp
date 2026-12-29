// name: LZ4_compressHC2_withStateHC  // src: GUESS (confidence: high) (computes compressBoundinputSize as max output, then forwards state, src, dst and level to the extSta)
// LZ4_compressHC2_withStateHC wrapper: computes compressBound(inputSize) and forwards to sub_1415b82a0.
extern "C" int LZ4_compressBound(unsigned inputSize);  // 1415aedb0
extern "C" int LZ4_compress_fast_extState_b82a0(void* state, const void* src, void* dst, unsigned srcSize, int a5, int a6);  // 1415b82a0

extern "C" int sub_1415b7e70(void* state /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */, unsigned inputSize /* src: GUESS (medium) */, int compressionLevel /* src: GUESS (low) */) {
    int maxDstSize = LZ4_compressBound(inputSize);  // src: GUESS (high) compressBound(inputSize) worst-case output size
    return LZ4_compress_fast_extState_b82a0(state, src, dst, inputSize, maxDstSize, compressionLevel);
}
