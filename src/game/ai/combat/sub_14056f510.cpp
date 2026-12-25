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
    int e;
    char pad[0x14];
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14056f510(float* rec /* src: GUESS (low) */, float* src /* src: GUESS (low) */) {
    Blk b;
    float n0 = -rec[6];  // src: GUESS (low) negated direction component
    float n1 = -rec[7];  // src: GUESS (low) negated direction component
    float n2 = -rec[8];  // src: GUESS (low) negated direction component
    b.a = g_InitCollisionPairDispatchTable_index_2;
    b.f1 = src[1];
    b.f2 = src[2];
    b.f3 = src[3];
    b.n0 = n0;
    b.n1 = n1;
    b.n2 = n2;
    b.s = (float)((float)(n1 * n1) + (float)(n0 * n0)) + (float)(n2 * n2);
    b.e = *((int*)src + 4);
    return (unsigned int)(bool)(sub_14056e3c0(rec + 1, &b));
}
