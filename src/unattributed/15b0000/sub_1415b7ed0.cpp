// name: CompressBlockLZ4  // src: GUESS (confidence: low) (calls the LZ4 compress-bound helper twice on the same input size, then forwards size and bound to a )
// sub_1415b7ed0: computes two LZ4 compress bounds and forwards to sub_1415b7f50 with a "less than" flag.
extern "C" int LZ4_compressBound(unsigned inputSize);  // 1415aedb0
extern "C" __int64 LZ4_compress_fast_continue_b7f50(void* base, void* src, void* a3, unsigned int srcLen, int v8, int flag);  // 1415b7f50

extern "C" __int64 sub_1415b7ed0(void* ctx /* src: GUESS (low) */, void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */, unsigned int inputSize /* src: GUESS (medium) */) {
    int boundA = LZ4_compressBound(inputSize);  // src: GUESS (medium) (LZ4 compress bound of input size)
    int boundB = LZ4_compressBound(inputSize);  // src: GUESS (medium) (second bound call, same argument)
    int lessFlag;  // src: GUESS (medium) (1 when boundA < boundB)
    if (boundA < boundB)
        lessFlag = 1;
    else
        lessFlag = 0;
    return LZ4_compress_fast_continue_b7f50(ctx, dst, src, inputSize, boundA, lessFlag);
}
