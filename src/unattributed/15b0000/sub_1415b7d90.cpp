// name: LZ4_compress_fast  // src: GUESS (confidence: medium) (computes compressBoundsrcSize then forwards src, dst, size, bound, and acceleration to the LZ4 fast )
// LZ4_compressHC2: compute compressBound(srcSize), then call LZ4_compress_fast(src, dst, srcSize, bound, acceleration).
extern "C" int LZ4_compressBound(unsigned inputSize);  // 1415aedb0
extern "C" int LZ4_compress_fast_b81d0(void* src, void* dst, unsigned srcSize, int maxDest, int acceleration);  // 1415b81d0

extern "C" int sub_1415b7d90(void* src /* src: GUESS (high) */, void* dst /* src: GUESS (high) */, unsigned srcSize /* src: GUESS (high) */, int acceleration /* src: GUESS (high) */) {
    int bound = LZ4_compressBound(srcSize);  // src: GUESS (medium) compressBound(srcSize) result
    return LZ4_compress_fast_b81d0(src, dst, srcSize, bound, acceleration);
}
