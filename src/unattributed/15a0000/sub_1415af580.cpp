// name: LZ4_compress_fast  // src: GUESS (confidence: medium) (stack-allocates 0x4020-byte state, forwards all args to the extState compressor)
// sub_1415af580 -- LZ4_compress_fast(source, dest, inputSize, maxOutputSize, acceleration):
// builds a 0x4020-byte LZ4 state on the stack and runs the extState compressor.
extern "C" int LZ4_compress_fast_extState_b0a70(void* state /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */, int inputSize /* src: GUESS (medium) */, int maxOut /* src: GUESS (medium) */, int accel /* src: GUESS (medium) */);  // 1415b0a70

extern "C" int sub_1415af580(const char* src /* src: GUESS (high) */, char* dst /* src: GUESS (high) */, int inputSize /* src: GUESS (high) */, int maxOut /* src: GUESS (high) */, int accel /* src: GUESS (high) */) {
    // LZ4 stream state lives on the stack; the callee needs no heap allocation.
    char state[0x4020];  // src: GUESS (medium)
    return LZ4_compress_fast_extState_b0a70(state, src, dst, inputSize, maxOut, accel);
}
