// name: LZ4_compress_default  // src: GUESS (confidence: medium) (wraps sub_1415af580 with fixed acceleration 1 and a maxOut capacity, matching LZ4's default-compress)
// sub_1415aee30 -- LZ4_compress_limitedOutput(source, dest, inputSize, maxOutputSize): LZ4_compress_fast, acceleration 1.
extern "C" int LZ4_compress_fast_af580(const char* src, char* dst, int inputSize, int maxOut, int accel);  // 1415af580

extern "C" int sub_1415aee30(const char* src, char* dst, int inputSize, int maxOut) {
    return LZ4_compress_fast_af580(src, dst, inputSize, maxOut, 1);
}
