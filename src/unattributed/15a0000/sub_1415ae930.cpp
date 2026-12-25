// name: LZ4F_flushTmpBlock  // src: GUESS (confidence: medium) (compresses pending tmpIn bytes into a block, resets tmpInSize, advances the tmp buffer window; LZ4F-)
// sub_1415ae930 -- LZ4F_flush: emit the partially filled tmp block
#include "lz4_frame_common_decls.h"
extern "C" size_t sub_1415ae930(LzCCtx* lzCtx /* src: GUESS (high) */, char* dst /* src: GUESS (high) */, size_t dstCap /* src: GUESS (high) */, const LzOpts* opts /* src: GUESS (low) */) {
    size_t pending = lzCtx->tmpInSize;  // src: GUESS (high)
    if (!pending) return 0;
    if (lzCtx->stage != 1) return (size_t)-1;
    if (dstCap < pending + 8) return (size_t)-11;
    int blockMode = lzCtx->prefs.blockMode;
    int level = lzCtx->prefs.level;
    LzCompFn comp;  // src: GUESS (medium)
    LzCompFn extStateFn;  // src: GUESS (medium)
    if (level >= 3) {
        comp = LZ4_compressBoundChecked_Thunk;
        extStateFn = LZ4_compress_fast_extState_b82a0;
    } else {
        comp = LZ4_compress_continue_Thunk;
        extStateFn = LZ4_compress_default_extState_Thunk;
    }
    if (blockMode == 1) comp = extStateFn;
    char* outEnd = dst + LZ4F_MakeBlock(dst, lzCtx->tmpIn, pending, comp, lzCtx->lz4ctx, level);  // src: GUESS (medium)
    if (!lzCtx->prefs.blockMode) lzCtx->tmpIn += lzCtx->tmpInSize;
    char* tmpBuf = lzCtx->tmpBuff;  // src: GUESS (low)
    char* bufLimit = tmpBuf + lzCtx->maxBufferSize;  // src: GUESS (medium)
    char* nextIn = lzCtx->tmpIn + lzCtx->maxBlockSize;  // src: GUESS (low)
    lzCtx->tmpInSize = 0;
    if (nextIn > bufLimit) {
        // window overflow: keep the last 64 KB of history as dictionary
        int savedDict;  // src: GUESS (medium)
        if (lzCtx->prefs.level >= 3)
            savedDict = LZ4_saveDictHC(lzCtx->lz4ctx, tmpBuf, 0x10000);  // src: GUESS (low)
        else
            savedDict = LZ4_saveDict(lzCtx->lz4ctx, tmpBuf, 0x10000);  // src: GUESS (low)
        lzCtx->tmpIn = lzCtx->tmpBuff + savedDict;
    }
    return outEnd - dst;
}
