// name: LZ4F_compressBegin  // src: GUESS (confidence: high) (writes LZ4 frame magic 0x184D2204, FLG/BD bytes, XXH32 header checksum, sets stage=1)
// sub_1415ad180 -- LZ4F_compressBegin: set up the context and emit the frame header
#include "lz4_frame_common_decls.h"
#include "global_names.h"  // global names

// Opaque_1415ad180_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ad180_old;
extern "C" size_t sub_1415ad180(LzCCtx* c /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */, size_t dstCap /* src: GUESS (high) */, const LzPrefs* prefs /* src: GUESS (high) */) {
    if (dstCap < 15) return -11;
    if (c->stage) return -1;
    LzPrefs zero;  // src: GUESS (medium)
    memset(&zero, 0, sizeof(zero));
    const LzPrefs* p = prefs ? prefs : &zero;  // src: GUESS (medium)
    c->prefs = *p;
    unsigned need = (c->prefs.level >= 3) + 1;  // src: GUESS (medium)
    if (c->lz4ctxLevel < need) {
        // Rebuild the match-finder only when the required level grows.
        free(c->lz4ctx);
        if (c->prefs.level >= 3)
            c->lz4ctx = sub_1415b8430();
        else
            c->lz4ctx = LZ4_createStream();
        c->lz4ctxLevel = need;
    }
    if (!c->prefs.blockSizeID) c->prefs.blockSizeID = 4;
    int id = c->prefs.blockSizeID;  // src: GUESS (medium)
    if (!id) id = 4;
    size_t bs = (unsigned)(id - 4) <= 3 ? (size_t)Table_LZ4F_compressFrame[(unsigned)(id - 4)] : (size_t)-2;  // src: GUESS (medium)
    c->maxBlockSize = bs;
    size_t need2 = bs + ((size_t)(c->prefs.blockMode == 0) << 17);  // src: GUESS (low)
    if (p->autoFlush) need2 = (size_t)(c->prefs.blockMode == 0) << 16;
    if (c->maxBufferSize < need2) {
        Opaque_1415ad180_old* old = (Opaque_1415ad180_old*)c->tmpBuff;  // src: GUESS (medium)
        c->maxBufferSize = need2;
        free(old);
        c->tmpBuff = (char*)calloc(1, need2);
        if (!c->tmpBuff) return -9;
    }
    c->tmpIn = c->tmpBuff;
    c->tmpInSize = 0;
    sub_1415b89e0(c->xxh, 0);
    if (c->prefs.level >= 3)
        sub_1415b85a0(c->lz4ctx, c->prefs.level);
    else
        sub_1415b6200(c->lz4ctx, c->prefs.level);

    // Frame header: magic number, FLG byte, BD byte, then optional content size and HC.
    *(unsigned*)dst = 0x184D2204;
    dst[4] = 4 * ((c->prefs.contentChecksum & 1) +
                  2 * ((c->prefs.contentSize != 0) + 4 * ((c->prefs.blockMode & 1) + 2)));
    dst[5] = 0x10 * (c->prefs.blockSizeID & 7);
    char* q = dst + 6;  // src: GUESS (medium)
    unsigned long long cs = c->prefs.contentSize;  // src: GUESS (medium)
    if (cs) {
        q[0] = cs;
        q[1] = cs >> 8;
        q[2] = cs >> 16;
        q[3] = cs >> 24;
        q[4] = cs >> 32;
        q[5] = cs >> 40;
        q[6] = cs >> 48;
        q[7] = cs >> 56;
        q += 8;
        c->totalInSize = 0;
    }
    *q = XXH32(dst + 4, q - dst - 4, 0) >> 8;
    c->stage = 1;
    return q - dst + 1;
}
