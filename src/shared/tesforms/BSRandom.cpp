// BSRandom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSRandom.h
#include "types/BSRandom.h"
#include <stdlib.h>
namespace {
}
extern "C" void BSRandom_Seed(void* rng, long long seed);
extern "C" __declspec(dllimport) long long _time64(long long* t);

// sub_140ce4460  name: BSRandom::Seed  // src: LE_MAP (?Seed@BSRandom@@QAEXI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 6.8 above the next one)
// sub_140ce4460 -- Mersenne-Twister style state seeding (624 words at +4), index = 0x26f, also srand(seed), mark seeded.
void BSRandom::Seed(unsigned seed) {
    SKD_FN(140ce4460);
    BSRandom* self = this;
    volatile unsigned* mtState = (volatile unsigned*)&self->mtState;  // src: GUESS (medium)
    *mtState = seed;
    unsigned counter = 1;  // src: GUESS (medium)
    int* mtOut = (int*)&self->mtStateRest;  // src: GUESS (medium)
    do {
        unsigned mixed = (*mtState >> 30) + counter;  // src: GUESS (low)
        counter++;
        *mtOut = (mixed ^ *mtState) * 0x6c078965u;
        mtState++;
        mtOut++;
    } while (counter < 0x270);
    // +0x9c4 holds the MT index (624 = 0x270 words filled), +0x9c8 the seeded flag
    self->unk9C4 = 0x26f;
    srand(seed);
    self->unk9C8 = 1;
}

// sub_140ce44e0  name: BSRandom::UnsignedInt  // src: LE_MAP (?UnsignedInt@BSRandom@@QAEII@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 3.8 above the next one)
// sub_140ce44e0 -- Mersenne-Twister-style PRNG draw in [0, n): rng = { u32 mt[0x270] @+4; u32 index @0x9c4;
// u8 seeded @0x9c8 }. Seeds from time64() on first use (sub_140ce4460); n == 0 -> 0. When index == 0 the
// whole state is regenerated (Bethesda's variant: v = (mt[i+1] % 0x270) + (mt[i] & 1), new = mt[(i+0x18d)%0x270]
// ^ (v << 1), xor 0x9908b0df if v odd). Then tempers mt[index] (>>11, <<7 & mask, <<15 & mask, >>18),
// advances index mod 0x270 and reduces: n+1 power-of-two-ish (low 15 bits clear check) ? x & n : x % n.
unsigned BSRandom::UnsignedInt(unsigned n /* src: GUESS (high) (exclusive upper bound) */) {
    SKD_FN(140ce44e0);
    unsigned* rng /* src: GUESS (high) (state base, MT array at +4) */ = (unsigned*)this;
    if ((char)rng[0x272] == 0) {
        long long timeBuf;  // src: GUESS (high) (passed to _time64 as out-param)
        long long nowTime = _time64(&timeBuf);  // src: GUESS (medium) (seed value from time)
        BSRandom_Seed(rng, nowTime);
    }
    if (n == 0)
        return 0;
    unsigned mtIndex = rng[0x271];  // src: GUESS (high) (stored index at 0x9c4)
    if (mtIndex == 0) {
        // Regenerate the whole twisted state when the index wraps.
        unsigned* srcPtr = rng + 2;  // src: GUESS (medium) (read cursor, mt[i+1])
        unsigned regenIdx = mtIndex;  // src: GUESS (medium) (loop counter over 0x270 words)
        unsigned* dstPtr = rng + 1;  // src: GUESS (medium) (write cursor, mt[i])
        do {
            unsigned mixed = *srcPtr % 0x270 + (*dstPtr & 1);  // src: GUESS (medium) (twist input v)
            unsigned next = rng[(unsigned long long)((regenIdx + 0x18d) % 0x270) + 1] ^ (mixed * 2);  // src: GUESS (medium) (twisted word)
            *dstPtr = next;
            if ((mixed & 1) != 0)
                *dstPtr = next ^ 0x9908b0df;
            regenIdx = regenIdx + 1;
            srcPtr = srcPtr + 1;
            dstPtr = dstPtr + 1;
        } while (regenIdx < 0x270);
        rng[0x271] = mtIndex;
    }
    unsigned tempered = rng[(unsigned long long)mtIndex + 1];  // src: GUESS (medium) (mt word to temper)
    rng[0x271] = (mtIndex + 1) % 0x270;
    tempered = tempered ^ (tempered >> 0xb);
    tempered = tempered ^ ((tempered & 0xff3a58ad) << 7);
    tempered = tempered ^ ((tempered & 0xffffdf8c) << 0xf);
    tempered = tempered ^ (tempered >> 0x12);
    if (((n + 1) & 0xffff7fff) != 0)
        return tempered % n;
    return tempered & n;
}
