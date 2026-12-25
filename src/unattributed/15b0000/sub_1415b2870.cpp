// name: LZ4_compress_default  // src: GUESS (confidence: high) (forwards src/dst/size/maxOut to a fast compressor with acceleration fixed at 1, matching LZ4's defau)
// LZ4_compress_fast wrapper: forwards src/dst/inputSize/maxOut with accel=1
extern "C" int LZ4_compress_fast_af580(const char* src /* src: GUESS (high) */, char* dst /* src: GUESS (high) */, int inputSize /* src: GUESS (high) */, int maxOut /* src: GUESS (high) */, int accel /* src: GUESS (high) */);  // 1415af580

extern "C" int sub_1415b2870(const char* src /* src: GUESS (high) */, char* dst /* src: GUESS (high) */, int inputSize /* src: GUESS (high) */, int maxOut /* src: GUESS (high) */) {
    return LZ4_compress_fast_af580(src, dst, inputSize, maxOut, 1);
}
