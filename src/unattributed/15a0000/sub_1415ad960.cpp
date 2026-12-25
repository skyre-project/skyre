// name: LZ4F_compressUpdate  // src: GUESS (confidence: high) (buffers input in staging buffer, compresses full blocks, updates content checksum and total input si)
// sub_1415ad960 -- LZ4F_compressUpdate: buffer input, emit full blocks
#include "lz4_frame_common_decls.h"

// Opaque_1415ad960_fill: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ad960_fill;
extern "C" size_t sub_1415ad960(LzCCtx* c, char* dst, size_t dstCap, const char* src, size_t srcSize,
                                const LzOpts* opts) {
    int state = 0;
    size_t blockSize = c->maxBlockSize;  // src: GUESS (medium) block size from context
    const char* srcCur = src;  // src: GUESS (medium) read cursor
    const char* srcEnd = src + srcSize;  // src: GUESS (medium) end of input
    char* dstCur = dst;  // src: GUESS (medium) write cursor
    if (c->stage != 1) return -1;
    if (dstCap < LZ4F_compressBound(srcSize, &c->prefs)) return -11;
    LzOpts local;
    local.stable = 0;
    local.rsv[0] = local.rsv[1] = local.rsv[2] = 0;
    const LzOpts* o = opts ? opts : &local;
    LzCompFn compFn;  // src: GUESS (medium) block compressor selected by level
    LzCompFn compFn2;  // src: GUESS (medium) alternate compressor
    if (c->prefs.level >= 3) {
        compFn = LZ4_compressBoundChecked_Thunk;
        compFn2 = LZ4_compress_fast_extState_b82a0;
    } else {
        compFn = LZ4_compress_continue_Thunk;
        compFn2 = LZ4_compress_default_extState_Thunk;
    }
    if (c->prefs.blockMode == 1) compFn = compFn2;

    if (c->tmpInSize) {
        size_t room = blockSize - c->tmpInSize;  // src: GUESS (medium) free space in staging buffer
        Opaque_1415ad960_fill* fill = (Opaque_1415ad960_fill*)(c->tmpIn + c->tmpInSize);  // src: GUESS (medium) first free byte in staging buffer
        if (room <= srcSize) {
            state = 1;
            memcpy(fill, src, room);
            srcCur = src + room;
            dstCur = dst + LZ4F_MakeBlock(dstCur, c->tmpIn, blockSize, compFn, c->lz4ctx, c->prefs.level);
            if (!c->prefs.blockMode) c->tmpIn += blockSize;
            c->tmpInSize = 0;
        } else {
            memcpy(fill, src, srcSize);
            c->tmpInSize += srcSize;
            srcCur = srcEnd;
        }
    }
    if ((size_t)(srcEnd - srcCur) >= blockSize) {
        state = 2;
        do {
            dstCur += LZ4F_MakeBlock(dstCur, srcCur, blockSize, compFn, c->lz4ctx, c->prefs.level);
            srcCur += blockSize;
        } while ((size_t)(srcEnd - srcCur) >= blockSize);
    }
    if (c->prefs.autoFlush && srcCur < srcEnd) {
        state = 2;
        dstCur += LZ4F_MakeBlock(dstCur, srcCur, srcEnd - srcCur, compFn, c->lz4ctx, c->prefs.level);
        srcCur = srcEnd;
    }
    if (!c->prefs.blockMode && state == 2) {
        char* nt;  // src: GUESS (medium) next staging position
        if (o->stable) {
            nt = c->tmpBuff;
        } else {
            int k;  // src: GUESS (low) bytes consumed by flush
            if (c->prefs.level >= 3)
                k = LZ4_saveDictHC(c->lz4ctx, c->tmpBuff, 0x10000);
            else
                k = LZ4_saveDict(c->lz4ctx, c->tmpBuff, 0x10000);
            if (!k) return -1;
            nt = c->tmpBuff + k;
        }
        c->tmpIn = nt;
    }
    char* buf = c->tmpBuff;  // src: GUESS (medium) staging buffer base
    if (blockSize + c->tmpIn > buf + c->maxBufferSize && !c->prefs.autoFlush) {
        int k;  // src: GUESS (low) bytes consumed by flush
        if (c->prefs.level >= 3)
            k = LZ4_saveDictHC(c->lz4ctx, buf, 0x10000);
        else
            k = LZ4_saveDict(c->lz4ctx, buf, 0x10000);
        c->tmpIn = c->tmpBuff + k;
    }
    if (srcCur < srcEnd) {
        size_t rest = srcEnd - srcCur;  // src: GUESS (medium) unconsumed input tail
        memcpy(c->tmpIn, srcCur, rest);
        c->tmpInSize = rest;
    }
    if (c->prefs.contentChecksum == 1) HashState_Update(c->xxh, src, srcSize);
    c->totalInSize += srcSize;
    return dstCur - dst;
}
