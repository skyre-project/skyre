// name: LZ4_compress_continue  // src: GUESS (confidence: high) (thin wrapper passing acceleration=1 to LZ4_compress_fast_continue, matching LZ4's public API)
// sub_1415b2890: forwards to sub_1415af5e0 with acceleration = 1
#include "types/Struct_1415af5e0.h"

// Opaque_1415b2890_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b2890_source;
typedef unsigned char U8;
extern "C" int LZ4_compress_fast_continue_af5e0(Struct_1415af5e0* ctx, const U8* source, U8* dest, int inputSize, unsigned maxOutput, int acceleration);
extern "C" int sub_1415b2890(
    Struct_1415af5e0* ctx /* src: GUESS (low) */,
    Opaque_1415b2890_source* source /* src: GUESS (low) */,
    U8* dest /* src: GUESS (low) */,
    int inputSize /* src: GUESS (low) */,
    unsigned maxOutput /* src: GUESS (low) */) {
    return LZ4_compress_fast_continue_af5e0(ctx, (const U8*)source, dest, inputSize, maxOutput, 1);
}
