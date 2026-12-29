// name: CompressBlockChecked  // src: GUESS (confidence: low) (computes a size bound from inputSize, then forwards to sub_1415b7f50 with a bound-check flag)
// sub_1415b80e0: compute bound via sub_1415aedb0, then dispatch to sub_1415b7f50 with (a5 < bound) flag.
extern "C" int LZ4_compressBound(unsigned inputSize);  // 1415aedb0
extern "C" char* LZ4_compress_fast_continue_b7f50(void* base, char* src, unsigned char* a3, unsigned srcLen, int a5, int flag);  // 1415b7f50

extern "C" char* sub_1415b80e0(void* ctx /* src: GUESS (low) */, char* outBuf /* src: GUESS (low) */, unsigned char* inBuf /* src: GUESS (low) */, unsigned inputSize /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    int bound = LZ4_compressBound(inputSize);  // src: GUESS (medium)
    if (index < bound)
        return LZ4_compress_fast_continue_b7f50(ctx, outBuf, inBuf, inputSize, index, 1);
    return LZ4_compress_fast_continue_b7f50(ctx, outBuf, inBuf, inputSize, index, 0);
}
