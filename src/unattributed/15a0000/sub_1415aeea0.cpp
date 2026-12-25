// name: LZ4_compress_destSize_extState  // src: GUESS (confidence: high) (LZ4 destSize compressor, matches file comment)
// sub_1415aeea0 -- LZ4_compress_destSize_extState(state, src, dst, srcSizePtr, targetDstSize).
// If the whole input fits (target >= compressBound) use the normal compressor, otherwise the
// destSize compressor with a 16-bit table for inputs < 0x1000B, 32-bit table above.
#include <string.h>

// Opaque_1415aeea0_state: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aeea0_state;

extern "C" int LZ4_compress_fast_extState_b0a70(Opaque_1415aeea0_state* state, const char* src, char* dst, int inputSize, int maxOut, int accel);  // 1415b0a70
extern "C" int LZ4_compress_destSize_generic(Opaque_1415aeea0_state* state, const char* src, char* dst, int* srcSizePtr, int targetDstSize, unsigned tableType);  // 1415aef60

extern "C" int sub_1415aeea0(Opaque_1415aeea0_state* state /* src: GUESS (high) */, const char* src /* src: GUESS (high) */,
                             char* dst /* src: GUESS (high) */, int* srcSizePtr /* src: GUESS (high) */,
                             int targetDstSize /* src: GUESS (high) */) {
    memset(state, 0, 0x4020);
    int inputSize = *srcSizePtr;  // src: GUESS (medium) (value read through srcSizePtr)
    int bound = 0;  // src: GUESS (medium) (compressBound-style worst case)
    if ((unsigned)inputSize <= 0x7E000000u)
        bound = inputSize / 255 + inputSize + 16;
    if (targetDstSize >= bound)
        return LZ4_compress_fast_extState_b0a70(state, src, dst, inputSize, targetDstSize, 1);
    if (inputSize >= 0x1000B)
        return LZ4_compress_destSize_generic(state, src, dst, srcSizePtr, targetDstSize, 1);
    return LZ4_compress_destSize_generic(state, src, dst, srcSizePtr, targetDstSize, 2);
}
