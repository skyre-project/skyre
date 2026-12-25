// name: LZ4_compress  // src: GUESS (confidence: high) (computes LZ4 bound n/255+n+16 with 0x7E000000 limit, then calls the core compressor with acceleratio)
// sub_1415aed60 -- LZ4_compress(source, dest, inputSize): compress with maxOutput = LZ4_compressBound.
extern "C" int LZ4_compress_fast_af580(const char* src, char* dst, int inputSize, int maxOut, int accel);  // 1415af580

extern "C" int sub_1415aed60(const char* src /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */, int inputSize /* src: GUESS (high) */) {
    // bound stays 0 when inputSize exceeds LZ4_MAX_INPUT_SIZE (0x7E000000)
    int bound = 0;  // src: GUESS (medium) max output size (LZ4_compressBound)
    if ((unsigned)inputSize <= 0x7E000000u)
        bound = inputSize / 255 + inputSize + 16;
    return LZ4_compress_fast_af580(src, dst, inputSize, bound, 1);
}
