// name: LZ4_compress_default  // src: GUESS (confidence: high) (computes LZ4_compressBound as dstCapacity, then calls LZ4_compress_fast with acceleration 0)
// LZ4_compress_default wrapper: bound = LZ4_compressBound(srcSize); return LZ4_compress_fast(src, dst, srcSize, bound, 0)
extern "C" int LZ4_compressBound(unsigned inputSize);  // 1415aedb0
extern "C" int LZ4_compress_fast_b81d0(void* src, void* dst, unsigned int srcSize, int dstCapacity, int acceleration);  // 1415b81d0

extern "C" long long sub_1415b7d40(void* src /* src: GUESS (high) */, void* dst /* src: GUESS (high) */, unsigned int srcSize /* src: GUESS (high) */) {
    // worst-case compressed size, used as the destination capacity
    int dstCapacity = LZ4_compressBound(srcSize);  // src: GUESS (high)
    return LZ4_compress_fast_b81d0(src, dst, srcSize, dstCapacity, 0);
}
