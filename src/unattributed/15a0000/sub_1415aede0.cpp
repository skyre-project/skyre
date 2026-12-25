// name: LZ4_compress_continue  // src: GUESS (confidence: high) (computes LZ4_compressBound n/255+n+16 and calls LZ4_compress_fast_continue with acceleration 1)
// sub_1415aede0 -- LZ4_compress_continue(stream, source, dest, inputSize): streaming compress with
// maxOutput = LZ4_compressBound(inputSize), acceleration 1.
#include "types/Struct_1415af5e0.h"
extern "C" int LZ4_compress_fast_continue_af5e0(Struct_1415af5e0* stream, const char* src, char* dst, int inputSize, int maxOut, int accel);

extern "C" int sub_1415aede0(Struct_1415af5e0* stream /* src: GUESS (high) */, const char* src /* src: GUESS (high) */, char* dst /* src: GUESS (high) */, int inputSize /* src: GUESS (high) */) {
    int bound = 0;  // src: GUESS (medium) LZ4_compressBound result, 0 when input is too large
    if ((unsigned)inputSize <= 0x7E000000u)
        bound = inputSize / 255 + inputSize + 16;
    return LZ4_compress_fast_continue_af5e0(stream, src, dst, inputSize, bound, 1);
}
