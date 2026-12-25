// name: LZ4_compress_default_extState  // src: GUESS (confidence: medium) (thin wrapper passing acceleration=1 to core compressor with caller-supplied state buffer, matching L)
// sub_1415b28b0: thin wrapper over sub_1415b0a70 with acceleration fixed to 1.

// Opaque_1415aeea0_state: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aeea0_state;
extern "C" int LZ4_compress_fast_extState_b0a70(Opaque_1415aeea0_state* state, const unsigned char* src, unsigned char* dst, int inputSize, int maxOutputSize, int acceleration);  // 1415b0a70

// Forwards to the core compressor with acceleration fixed at 1 (the default).
extern "C" int sub_1415b28b0(Opaque_1415aeea0_state* state /* src: GUESS (medium) */, const unsigned char* src /* src: GUESS (medium) */, unsigned char* dst /* src: GUESS (medium) */, int inputSize /* src: GUESS (medium) */, unsigned int maxOutputSize /* src: GUESS (medium) */) {
    return LZ4_compress_fast_extState_b0a70(state, src, dst, inputSize, (int)maxOutputSize, 1);
}
