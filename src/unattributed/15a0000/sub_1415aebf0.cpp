// name: LZ4F_updateDict  // src: GUESS (confidence: high) (Matches LZ4 frame decoder's dictionary-window update; 64KB history, tmpOutBuffer/tmpOut fields, cont)
// sub_1415aebf0 -- LZ4F_updateDict(dctx, dstPtr, dstSize, dstBufferStart, withinTmp):
// maintain the decoder's sliding 64KB dictionary after emitting dstSize bytes at dstPtr.
//
// dctx layout used: +0x38 maxBufferSize, +0x60 tmpOutBuffer, +0x68 dict, +0x70 dictSize,
// +0x78 tmpOut, +0x80 tmpOutSize, +0x88 tmpOutStart.
#include <string.h>

namespace {
struct DCtx {
    char pad0[0x38];
    size_t maxBufferSize;  // 0x38
    char pad1[0x20];
    char* tmpOutBuffer;                 // 0x60
    const char* dict;                   // 0x68
    size_t dictSize;                    // 0x70
    char* tmpOut;                       // 0x78
    size_t tmpOutSize;                  // 0x80
    size_t tmpOutStart;                 // 0x88
};
}

extern "C" void sub_1415aebf0(DCtx* dctx /* src: GUESS (high) */, const char* dstPtr /* src: GUESS (high) */, size_t dstSize /* src: GUESS (high) */, const char* dstBufferStart /* src: GUESS (medium) */, int withinTmp /* src: GUESS (medium) */) {
    size_t oldSize = dctx->dictSize;  // src: GUESS (high)
    if (!oldSize)
        dctx->dict = dstPtr;
    const char* dict = dctx->dict;  // src: GUESS (high)
    const char* dictEnd = dict + oldSize;  // src: GUESS (high)
    size_t newSize;  // src: GUESS (medium)

    if (dictEnd == dstPtr) {  // contiguous: just extend
        dctx->dictSize = oldSize + dstSize;
        return;
    }

    size_t covered = (size_t)(dstPtr + dstSize - dstBufferStart);  // src: GUESS (medium)
    if (covered >= 0x10000) {  // the output buffer already holds 64KB of history
        dctx->dict = dstBufferStart;
        dctx->dictSize = covered;
        return;
    }

    char* tmpBuf = dctx->tmpOutBuffer;  // src: GUESS (high)
    if (withinTmp) {
        if (dict == tmpBuf) {
            newSize = oldSize + dstSize;
        } else {
            size_t keep = 0x10000 - dctx->tmpOutSize;  // src: GUESS (medium)
            const char* src = dictEnd - dctx->tmpOutStart;  // src: GUESS (low)
            size_t before = (size_t)(dctx->tmpOut - tmpBuf);  // src: GUESS (medium)
            if (dctx->tmpOutSize <= 0x10000) {
                if (keep > before)
                    keep = before;
            } else {
                keep = 0;
            }
            memcpy(dctx->tmpOut - keep, src - keep, keep);
            dctx->dict = dctx->tmpOutBuffer;
            newSize = dstSize + before + dctx->tmpOutStart;
        }
        dctx->dictSize = newSize;
        return;
    }

    if (dict != tmpBuf) {
        size_t keep = 0x10000 - dstSize;  // src: GUESS (medium)
        if (keep > oldSize)
            keep = oldSize;
        memcpy(tmpBuf, dictEnd - keep, keep);
        memcpy(dctx->tmpOutBuffer + keep, dstPtr, dstSize);
        dctx->dict = dctx->tmpOutBuffer;
        dctx->dictSize = keep + dstSize;
        return;
    }

    if (oldSize + dstSize > dctx->maxBufferSize) {
        size_t keep = 0x10000 - dstSize;  // src: GUESS (medium)
        memcpy(tmpBuf, dictEnd - keep, keep);
        dctx->dictSize = keep;
    }
    memcpy(dctx->tmpOutBuffer + dctx->dictSize, dstPtr, dstSize);
    dctx->dictSize += dstSize;
}
