// name: LZ4F_compressFrame  // src: GUESS (confidence: high) (one-shot frame: header, block compress, end mark, optional content checksum, stack context)
// sub_1415ad620 -- LZ4F_compressFrame: one-shot frame compression using a stack context
#include "lz4_frame_common_decls.h"
#include "global_names.h"  // global names
extern "C" size_t LZ4F_compressEnd(LzCCtx* c, char* dst, size_t dstCap, const LzOpts* opts);  // 1415ad580
extern "C" size_t sub_1415ad620(char* dst, size_t dstCap, const char* src, size_t srcSize, const LzPrefs* prefs) {
    char* end = dst + dstCap;
    LzCCtx c;
    memset(&c, 0, sizeof(c));
    c.version = 100;
    LzOpts opts;
    opts.rsv[0] = opts.rsv[1] = opts.rsv[2] = 0;
    c.maxBufferSize = 0x500000;
    LzPrefs p;
    if (prefs) {
        p = *prefs;
    } else {
        memset(&p, 0, sizeof(p));
    }
    if (prefs && prefs->contentSize)
        p.contentSize = srcSize;
    else
        p.contentSize = 0;
    char stream[0x4020];
    if (p.level < 3) {
        c.lz4ctxLevel = 1;
        c.lz4ctx = stream;
    }
    int id = 4;
    size_t lim = 0x10000;
    if (p.blockSizeID <= 4) {
        id = p.blockSizeID;
    } else {
        while (srcSize > lim) {
            ++id;
            lim *= 4;
            if (p.blockSizeID <= id) {
                id = p.blockSizeID;
                break;
            }
        }
    }
    p.blockSizeID = id;
    p.autoFlush = 1;
    if (!id) id = 4;
    size_t bs = (unsigned)(id - 4) <= 3 ? (size_t)Table_LZ4F_compressFrame[(unsigned)(id - 4)] : (size_t)-2;
    opts.stable = 1;
    int bm = p.blockMode;
    if (srcSize <= bs) bm = 1;
    p.blockMode = bm;
    if (dstCap < LZ4F_compressFrameBound(srcSize, &p)) return -11;
    size_t r = LZ4F_compressBegin(&c, dst, dstCap, &p);
    if (r > (size_t)-19) return r;
    char* q = dst + r;
    r = LZ4F_compressUpdate(&c, q, end - q, src, srcSize, &opts);
    if (r > (size_t)-19) return r;
    q += r;
    size_t t = LZ4F_flushTmpBlock(&c, q, end - q, &opts);
    size_t w = t;
    if (t <= (size_t)-19) {
        *(unsigned*)(q + t) = 0;
        unsigned* e = (unsigned*)(q + t + 4);
        if (c.prefs.contentChecksum == 1) *e++ = XXH32_digest(c.xxh);
        c.stage = 0;
        if (c.prefs.contentSize && c.prefs.contentSize != c.totalInSize) return -14;
        w = (char*)e - q;
    }
    if (w <= (size_t)-19) {
        char* fin = q + w;
        if (p.level >= 3) free(c.lz4ctx);
        return fin - dst;
    }
    return w;
}
