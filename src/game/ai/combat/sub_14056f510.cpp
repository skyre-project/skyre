// name: Combat_ProbeRayHit  // src: GUESS (confidence: low) (packs a ray-like block direction, squared length, tag and forwards it with rec+1 to one callee)
// sub_14056f510: builds a 0x38-byte parameter block (int tag, a2[1..3], negated a1[6..8], squared length, a2[4] as int) and forwards to sub_14056e3c0(a1+1, block).
// sub_14056e3c0 is SweepHitPointsAlongDirection.
#include "global_names.h"  // global names
extern "C" bool sub_14056e3c0(void* a1, void* a2);
extern "C" int DAT_1432049a4;

namespace {
struct Blk {
    int a;
    float f1, f2, f3;
    float n0, n1, n2;
    float s;
    float e;
};
}

// body: MUDCRAB (unmapped/support/Owner56f510_56f510.cpp)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14056f510(float* rec /* src: GUESS (low) */, float* src /* src: GUESS (low) */) {
    const float negX = -rec[6];  // src: GUESS (low) negated direction component
    const float negY = -rec[7];  // src: GUESS (low) negated direction component
    const float negZ = -rec[8];  // src: GUESS (low) negated direction component
    Blk b;
    b.a = g_InitCollisionPairDispatchTable_index_2;
    b.f1 = src[1];
    b.f2 = src[2];
    b.f3 = src[3];
    b.n0 = negX;
    b.n1 = negY;
    b.n2 = negZ;
    b.s = negY * negY + negX * negX + negZ * negZ;
    b.e = src[4];
    sub_14056e3c0(rec + 1, &b);
}
