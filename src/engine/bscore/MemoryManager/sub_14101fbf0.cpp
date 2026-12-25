// name: ComputeSubresourceLayout  // src: GUESS (confidence: medium) (loops over array slices and mips, fills offset/rowPitch/slicePitch records, computes DXGI block or r)
#include "skd_ints.h"

// sub_14101fbf0: compute the subresource layout of a texture (width, height, depth, mips, array size, DXGI format):
// for every array slice and mip level fill {offset, rowPitch, slicePitch} records (16 bytes each) in out,
// skipping mips larger than maxSize when there is more than one mip, and report the first kept mip's size via
// outWidth/outHeight/outDepth and the skipped count via outSkipped. Returns 0, E_POINTER (0x80004003), E_FAIL
// (0x80004005) or 0x80070026 when the data overruns dataBase + dataSize.

extern "C" unsigned long long GetDXGIFormatBitsPerPixel_1f150(unsigned fmt);  // 14101f150

struct SubresRecord {
    unsigned long long offset;
    unsigned rowPitch;
    unsigned slicePitch;
};

extern "C" int sub_14101fbf0(u64 width /* src: GUESS (medium) */,
                             u64 height /* src: GUESS (medium) */,
                             size_t depth /* src: GUESS (medium) */,
                             u64 mips /* src: GUESS (medium) */,
                             u64 arraySize /* src: GUESS (medium) */,
                             int format /* src: GUESS (medium) */,
                             u64 maxSize /* src: GUESS (medium) */,
                             u64 dataSize /* src: GUESS (medium) */,
                             u64 dataBase /* src: GUESS (medium) */,
                             u64* outWidth /* src: GUESS (medium) */,
                             u64* outHeight /* src: GUESS (medium) */,
                             u64* outDepth /* src: GUESS (medium) */,
                             u64* outSkipped /* src: GUESS (medium) */,
                             SubresRecord* out /* src: GUESS (medium) */) {
    if (!dataBase)
        return 0x80004003;
    if (!out)
        return 0x80004003;
    u64 count = 0;  // src: GUESS (medium)
    *outSkipped = 0;
    *outWidth = 0;
    *outHeight = 0;
    *outDepth = 0;
    u64 offset = dataBase;  // src: GUESS (medium)
    u64 limit = dataBase + dataSize;  // src: GUESS (medium)
    for (u64 slice = 0; slice < arraySize; ++slice) {  // src: GUESS (high)
        u64 w = width, h = height, d = depth;  // src: GUESS (medium)
        for (u64 mip = 0; mip < mips; ++mip) {  // src: GUESS (high)
            unsigned long long row, slicePitch;  // src: GUESS (medium)
            unsigned long long blockSize = 0;  // src: GUESS (medium)
            unsigned idx = (unsigned)(format - 0x44);  // src: GUESS (medium)
            static const unsigned char kind[32] = {0, 0, 1, 1, 1, 2, 2, 2, 2, 2, 2, 1, 1, 1, 2, 2,
                                                   2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 2, 2, 2, 2, 2, 2};
            unsigned k = idx > 0x1f ? 3 : kind[idx];  // src: GUESS (low)
            if (k == 1)
                blockSize = 8;
            else if (k == 2)
                blockSize = 0x10;
            if (k == 0) {
                row = ((w + 1) >> 1) << 2;
                slicePitch = h * row;
            } else if (k == 3) {
                row = (w * GetDXGIFormatBitsPerPixel_1f150((unsigned)format) + 7) >> 3;
                slicePitch = h * row;
            } else {
                u64 nbw = 0;  // src: GUESS (low)
                if (w) {
                    nbw = 1;
                    unsigned long long t = (w + 3) >> 2;  // src: GUESS (low)
                    if (t > nbw)
                        nbw = t;
                }
                u64 nbh = 0;  // src: GUESS (low)
                if (h) {
                    nbh = 1;
                    unsigned long long t = (h + 3) >> 2;  // src: GUESS (low)
                    if (t > nbh)
                        nbh = t;
                }
                row = nbw * blockSize;
                slicePitch = nbh * row;
            }
            if (mips > 1 && maxSize && (w > maxSize || h > maxSize || d > maxSize)) {
                ++*outSkipped;
            } else {
                if (!*outWidth) {
                    *outWidth = w;
                    *outHeight = h;
                    *outDepth = d;
                }
                SubresRecord* r = &out[count];  // src: GUESS (medium)
                ++count;
                r->offset = offset;
                r->rowPitch = (unsigned)row;
                r->slicePitch = (unsigned)slicePitch;
            }
            offset += d * slicePitch;
            if (offset > limit)
                return 0x80070026;
            w >>= 1;
            if (!w)
                w = 1;
            h >>= 1;
            if (!h)
                h = 1;
            d >>= 1;
            if (!d)
                d = 1;
        }
    }
    return count ? 0 : 0x80004005;
}
