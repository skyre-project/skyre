// name: LZ4F_MakeBlock  // src: GUESS (confidence: medium) (4-byte size header, high-bit raw flag, memcpy fallback when compressor returns 0)
// sub_1415ad400 -- LZ4F_makeBlock: compress one block behind a 4-byte header, or store it raw
#include "lz4_frame_common_decls.h"
static __forceinline void put32(char* p /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) {
    p[0] = (char)v;
    p[1] = (char)(v >> 8);
    p[2] = (char)(v >> 16);
    p[3] = (char)(v >> 24);
}
extern "C" size_t sub_1415ad400(char* dst /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, size_t srcSize /* src: GUESS (medium) */, LzCompFn fn /* src: GUESS (medium) */, void* ctx /* src: GUESS (medium) */, int level /* src: GUESS (medium) */) {
    int compSize = fn(ctx, src, dst + 4, (unsigned)srcSize, (int)srcSize - 1, level);  // src: GUESS (medium) compressed size, 0 means no gain
    put32(dst, compSize);
    if (!compSize) {
        // incompressible: header carries the raw size with the high bit set
        put32(dst, (unsigned)srcSize + 0x80000000u);
        compSize = (int)srcSize;
        memcpy(dst + 4, src, srcSize);
    }
    return (unsigned)(compSize + 4);
}
