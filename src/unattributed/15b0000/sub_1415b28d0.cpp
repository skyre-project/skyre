// name: LZ4_compress_default_extState  // src: GUESS (confidence: medium) (computes LZ4 worst-case bound n + n/255 + 16, 0 above 0x7E000000, then calls the core compressor wit)
// sub_1415b28d0: compute worst-case compressed size (n + n/255 + 16, or 0 if n > 0x7E000000) and call sub_1415b0a70 with acceleration 1.

// Opaque_1415aeea0_state: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aeea0_state;
extern "C" int LZ4_compress_fast_extState_b0a70(Opaque_1415aeea0_state* state, const unsigned char* src, unsigned char* dst, int inputSize, int maxOutputSize, int acceleration);  // 1415b0a70

extern "C" int sub_1415b28d0(Opaque_1415aeea0_state* state /* src: GUESS (medium) */, const unsigned char* src /* src: GUESS (medium) */, unsigned char* dst /* src: GUESS (medium) */, int inputSize /* src: GUESS (medium) */) {
    int maxOutputSize;  // src: GUESS (high)
    // Worst-case bound is only valid below 0x7E000000; otherwise report 0.
    if ((unsigned int)inputSize <= 0x7E000000u)
        maxOutputSize = inputSize / 0xFF + inputSize + 0x10;
    else
        maxOutputSize = 0;
    return LZ4_compress_fast_extState_b0a70(state, src, dst, inputSize, maxOutputSize, 1);
}
