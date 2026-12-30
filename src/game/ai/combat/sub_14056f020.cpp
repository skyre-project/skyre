// name: ShapeOverlapTest  // src: GUESS (confidence: low) (builds two shape records from pair offsets and squared length, then tests overlap via GJKOverlap)
// Builds two local records from the argument pair (differences, negations, squared length) and calls sub_14056daa0.
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14056f020_recA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14056f020_recA {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    unsigned char unk08[0x10];          // 08
    unsigned char unk18[0x10];          // 18
    int unk28;                          // 28
    float velocityX;                        // 2C  src: GUESS (low)
    float velocityY;                        // 30  src: GUESS (low)
    float velocityZ;                        // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_14056f020_recA) == 0x38, "Struct_14056f020_recA layout");
}

namespace {
// Struct_14056f020_recB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14056f020_recB {
    unsigned char _pad_0[0x8];
    float unk08;                        // 08
    float unk0C;                        // 0C
    int unk10;                          // 10
    int unk14;                          // 14
    float velocityX;                        // 18  src: GUESS (low)
    float velocityY;                        // 1C  src: GUESS (low)
    float velocityZ;                        // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14056f020_recB) == 0x28, "Struct_14056f020_recB layout");
}

extern "C" int DAT_1432049b0;
extern "C" int DAT_1432049a4;
extern "C" bool GJKOverlap(void* a, void* b);  // 14056daa0

namespace {
struct Frame {
    int a0;
    float a1f;
    float a2f;
    int a3;
    float n0;
    float n1;
    float n2;
    float len;
    int a7;
    int g;
    int b0;
    float b1[4];
    float b2[4];
    int b3;
    float b4;
    float b5;
    float b6;
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14056f020(Struct_14056f020_recA* pa /* src: GUESS (low) */, Struct_14056f020_recB* pb /* src: GUESS (low) */) {
    Struct_14056f020_recA* recA = pa;  // src: GUESS (low)
    Struct_14056f020_recB* recB = pb;  // src: GUESS (low)
    float dx = recA->velocityX - recB->velocityX;  // src: GUESS (medium)
    float dy = recA->velocityY - recB->velocityY;  // src: GUESS (medium)
    float dz = recA->velocityZ - recB->velocityZ;  // src: GUESS (medium)
    float w = recB->unk0C;  // src: GUESS (low)
    Frame f;  // src: GUESS (medium) (scratch record passed to GJKOverlap)
    f.g = g_InitCollisionPairDispatchTable_index_5;
    _mm_storeu_si128((__m128i*)f.b1, _mm_loadu_si128((const __m128i*)&recA->unk08));
    f.b0 = recA->unk04;
    _mm_storeu_si128((__m128i*)f.b2, _mm_loadu_si128((const __m128i*)&recA->unk18));
    f.b3 = recA->unk28;
    f.b4 = dx;
    f.b5 = dy;
    f.b6 = dz;
    f.a0 = g_InitCollisionPairDispatchTable_index_2;
    f.a1f = recB->unk08;
    f.a2f = w;
    f.a3 = recB->unk10;
    f.n0 = -dx;
    f.n1 = -dy;
    f.n2 = -dz;
    f.a7 = recB->unk14;
    f.len = (f.n1 * f.n1 + f.n0 * f.n0) + f.n2 * f.n2;
    return (unsigned int)(bool)(GJKOverlap(&f.b0, &f.a0));
}
