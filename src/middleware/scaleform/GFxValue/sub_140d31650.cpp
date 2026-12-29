// name: GArray_CopyFilterDescs  // src: GUESS (confidence: medium) (copies a number of 0x9C-byte filter descriptions)
// sub_140d31650: member-wise copy of an array of n 0x9C-byte records (a3 -> a1). The record has a
// byte at +0, two words at +2/+4, nine dwords at +8..+0x28 and 7 xmm-sized blocks at +0x2C..+0x9C;
// the copy skips the padding bytes between the fields.
// The 16-byte blocks are NOT 16-aligned (+0x2C): an __m128i member would move them to +0x30 and make the record
// 0xA0 -- the array stride would drift (found by the TTD trace tests, 2026-11-03).
#include "skd_ints.h"
struct Blk16 {
    unsigned char b[16];
};

struct Rec9C {
    unsigned char b0;
    unsigned char pad1;
    unsigned short w2;
    unsigned short w4;
    unsigned short pad6;
    unsigned d08, d0c, d10, d14, d18, d1c, d20, d24, d28;
    Blk16 q[7];
};
static_assert(sizeof(Rec9C) == 0x9C, "record size");
static_assert(__builtin_offsetof(Rec9C, q) == 0x2C, "block offset");

static inline void CopyRec(Rec9C* d, const Rec9C* s) {
    d->b0 = s->b0;
    d->w2 = s->w2;
    d->w4 = s->w4;
    d->d08 = s->d08;
    d->d0c = s->d0c;
    d->d10 = s->d10;
    d->d14 = s->d14;
    d->d18 = s->d18;
    d->d1c = s->d1c;
    d->d20 = s->d20;
    d->d24 = s->d24;
    d->d28 = s->d28;
    d->q[0] = s->q[0];
    d->q[1] = s->q[1];
    d->q[2] = s->q[2];
    d->q[3] = s->q[3];
    d->q[4] = s->q[4];
    d->q[5] = s->q[5];
    d->q[6] = s->q[6];
}

extern "C" void sub_140d31650(Rec9C* dst /* src: GUESS (medium) */, u64 count /* src: GUESS (low) */, Rec9C* src /* src: GUESS (medium) */) {
    s64 i = 0;
    if (count >= 4) {
        s64 blocks = ((count - 4) >> 2) + 1;
        i = blocks * 4;
        do {
            CopyRec(dst, src);
            CopyRec(dst + 1, src + 1);
            CopyRec(dst + 2, src + 2);
            CopyRec(dst + 3, src + 3);
            dst += 4;
            src += 4;
        } while (--blocks);
    }
    for (; i < count; ++i) {
        CopyRec(dst, src);
        ++dst;
        ++src;
    }
}
