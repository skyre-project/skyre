// name: stbi_load_InitContextFromBuffer  // src: GUESS (confidence: low) (builds a local stbi-style context from base and delta, then forwards to stbi__load_main)
// sub_1415de520: builds a local record {buf[16], v7, v8, v9, v10, v11} at retail offsets and forwards (&buf, a3, a4, a5) to sub_1415de580.
#include <windows.h>
#include "skd_ints.h"

extern "C" long long stbi_load_main(long long ctx, int* outW, int* outH, int* outComp);  // 1415de580

namespace {
// Field offsets follow the retail layout: buf@0x00, v7@0x10, v8@0x30, v9@0xB8, v10@0xC0, v11@0xC8.
struct Rec {
    char buf[16];
    long long v7;
    char p0[0x18];
    int v8;
    char p1[0x84];
    long long v9;
    long long v10;
    long long v11;
};
}

extern "C" long long sub_1415de520(s64 base /* src: GUESS (low) */, int delta /* src: GUESS (low) */, int* outA /* src: GUESS (low) */, int* outB /* src: GUESS (low) */, int* outC /* src: GUESS (low) */) {
    Rec rec;  // src: GUESS (low)
    rec.v11 = base;
    rec.v7 = 0;
    rec.v8 = 0;
    rec.v9 = base;
    rec.v10 = base + (long long)delta;
    return stbi_load_main((long long)rec.buf, outA, outB, outC);
}
