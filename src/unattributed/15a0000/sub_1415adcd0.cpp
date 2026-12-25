// name: DecodeLz4FrameHeader  // src: GUESS (confidence: medium) (parses LZ4 frame magic and flags, validates header, verifies XXH32 header checksum, sets block sizes)
// sub_1415adcd0 -- LZ4F_decodeHeader: parse and validate a frame header (or skippable-frame magic)
#include "lz4_frame_decompress_decls.h"
#include "global_names.h"  // global names
extern "C" size_t sub_1415adcd0(LzDCtx* d, const unsigned char* src, size_t srcSize) {
    if (srcSize < 7) return -12;
    d->blockSizeID = 0;
    d->blockMode = 0;
    d->contentChecksum = 0;
    d->frameType = 0;
    d->contentSize = 0;
    d->rsv18 = 0;
    int magic = (src[2] << 16) + (src[1] << 8) + (src[3] << 24) + src[0];
    if ((magic & 0xFFFFFFF0) == 0x184D2A50) {
        d->frameType = 1;
        if (src == d->header) {
            d->tmpInSize = srcSize;
            d->tmpInTarget = 8;
            d->stage = 14;
            return srcSize;
        }
        d->stage = 13;
        return 4;
    }
    if (magic != 0x184D2204) return -13;
    d->frameType = 0;
    unsigned flg = src[4];
    int blockChecksum = (flg >> 5) & 1;
    int contentChecksum = (flg >> 2) & 1;
    size_t hsize = 7;
    int hasSize = (flg >> 3) & 1;
    if (hasSize) hsize = 15;
    if (srcSize < hsize) {
        if (src != d->header) memcpy(d->header, src, srcSize);
        d->tmpInSize = srcSize;
        d->tmpInTarget = hsize;
        d->stage = 1;
        return srcSize;
    }
    unsigned bd = src[5];
    unsigned bid = (bd >> 4) & 7;
    if (src[4] >> 6 != 1) return -6;
    if (((src[4] >> 4) & 1) != 0) return -7;
    if ((flg & 3) != 0 || (bd & 0x80) != 0) return -8;
    if (bid < 4) return -2;
    if ((bd & 0xF) != 0) return -8;
    if ((unsigned char)(XXH32(src + 4, hsize - 5, 0) >> 8) != src[hsize - 1]) return -17;
    d->blockSizeID = bid;
    d->blockMode = blockChecksum;
    d->contentChecksum = contentChecksum;
    unsigned long long bs = (unsigned)(bid - 4) <= 3 ? Table_LZ4F_compressFrame[bid - 4] : (unsigned long long)-2;
    d->maxBlockSize = bs;
    if (hasSize) {
        unsigned long long v =
            src[6] + ((src[7] + ((src[8] + ((src[9] + ((src[10] + ((src[11] + ((src[12] + ((unsigned long long)src[13] << 8)) << 8)) << 8)) << 8)) << 8)) << 8)) << 8);
        d->contentSize = v;
        d->frameRemaining = v;
    }
    if (contentChecksum) sub_1415b89e0(d->xxh, 0);
    size_t need = d->maxBlockSize + ((size_t)(d->blockMode == 0) << 17);
    if (need > d->maxBufferSize) {
        free(d->tmpIn);
        free(d->tmpOutBuffer);
        size_t n = d->maxBlockSize;
        d->maxBufferSize = need;
        d->tmpIn = (unsigned char*)calloc(1, n);
        if (!d->tmpIn) return -1;
        d->tmpOutBuffer = (char*)calloc(1, d->maxBufferSize);
        if (!d->tmpOutBuffer) return -1;
    }
    char* ob = d->tmpOutBuffer;
    d->dict = ob;
    d->tmpOut = ob;
    d->tmpInSize = 0;
    d->tmpInTarget = 0;
    d->dictSize = 0;
    d->tmpOutStart = 0;
    d->tmpOutSize = 0;
    d->stage = 2;
    return hsize;
}
