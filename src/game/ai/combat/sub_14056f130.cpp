// name: CombatCollisionCandidateCallback  // src: GUESS (confidence: low) (builds a tag/vector/negated-vector block from entry and src, then returns GJKOverlapsrc+1, block as )
// sub_14056f130: build a 0x24-byte {tag, vec3, -vec3 (neg), len^2, extra} block from a1/a2 and call sub_14056daa0(a1+1, block).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1432049a4;
extern "C" bool GJKOverlap(void* a, void* b);  // 14056daa0

namespace {
struct Blk {
    unsigned tag;
    float x, y, z;
    float nx, ny, nz;
    float len2;
    unsigned extra;
};
}

namespace {
// the block GJKOverlap takes: shape kind, a vector, the negated position and its squared length
struct CollisionSupportData {
    unsigned int tag;
    float x, y, z;
    float negX, negY, negZ;
    float lengthSquared;
    float unk20;
};
}

// Returns zero-extended 32-bit value; the function is used as a callback, so the full eax is kept.
// body: MUDCRAB (unmapped/support/Owner56f130_56f130.cpp)
extern "C" bool sub_14056f130(float* src /* src: GUESS (low) */, float* entry /* src: GUESS (low) */) {
    const float negX = -src[0xB];  // src: GUESS (medium) negated vector at +0x2C
    const float negY = -src[0xC];
    const float negZ = -src[0xD];
    CollisionSupportData data;
    data.tag = g_InitCollisionPairDispatchTable_index_2;
    data.x = entry[1];
    data.y = entry[2];
    data.z = entry[3];
    data.negX = negX;
    data.negY = negY;
    data.negZ = negZ;
    data.lengthSquared = negY * negY + negX * negX + negZ * negZ;
    data.unk20 = entry[4];
    return GJKOverlap(src + 1, &data);
}
