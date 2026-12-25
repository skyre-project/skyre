// name: LZ4F_compressEnd  // src: GUESS (confidence: high) (flushes via a helper, writes 4-byte zero end mark, optional xxh checksum, checks declared content si)
// sub_1415ad580 -- LZ4F_compressEnd: flush, write the end mark and optional content checksum
#include "lz4_frame_common_decls.h"
extern "C" size_t sub_1415ad580(LzCCtx* c, char* dst, size_t dstCap, const LzOpts* opts) {
    size_t flushRet = LZ4F_flushTmpBlock(c, dst, dstCap, opts);  // src: GUESS (medium)
    // Values above (size_t)-19 are LZ4F error codes; pass them through.
    if (flushRet > (size_t)-19) return flushRet;
    *(unsigned*)(dst + flushRet) = 0;  // end mark (4 zero bytes)
    unsigned char* out = (unsigned char*)dst + flushRet + 4;  // src: GUESS (medium)
    if (c->prefs.contentChecksum == 1) {
        unsigned checksum = XXH32_digest(c->xxh);  // src: GUESS (medium)
        out[0] = checksum;
        out[1] = checksum >> 8;
        out[2] = checksum >> 16;
        out[3] = checksum >> 24;
        out += 4;
    }
    unsigned long long expectedSize = c->prefs.contentSize;  // src: GUESS (medium)
    c->stage = 0;
    // A declared content size must match the bytes actually consumed.
    if (expectedSize && expectedSize != c->totalInSize) return -14;
    return out - (unsigned char*)dst;
}
