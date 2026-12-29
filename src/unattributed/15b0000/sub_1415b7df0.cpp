// name: LZ4_decompress_safe_partial_Variant0  // src: GUESS (confidence: low) (forwards to sub_1415b63c0 (LZ4 decoder) with 0 as its fifth and last argument)
// sub_1415b7df0: forwards (a1,a2,a3,a4,a5) to sub_1415b63c0 with 0 as 5th and 7th arg.
extern "C" char* LZ4HC_compress_generic(long long, char*, unsigned char*, int, int, int, int);  // 1415b63c0

extern "C" char* sub_1415b7df0(long long ctx /* src: GUESS (low) */, char* str /* src: GUESS (low) */, unsigned char* buf /* src: GUESS (low) */, int inputSize /* src: GUESS (low) */, int compressLevel /* src: GUESS (low) */) {
    return LZ4HC_compress_generic(ctx, str, buf, inputSize, 0, compressLevel, 0);
}
