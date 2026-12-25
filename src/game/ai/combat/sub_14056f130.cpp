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

// Returns zero-extended 32-bit value; the function is used as a callback, so the full eax is kept.
extern "C" unsigned int sub_14056f130(float* src /* src: GUESS (low) */, float* entry /* src: GUESS (low) */) {
    Blk b;  // src: GUESS (medium) collision block passed to GJKOverlap
    float negX = -src[0xB];  // src: GUESS (medium) negated vector at +0x2C
    float negY = -src[0xC];  // src: GUESS (medium) negated vector at +0x30
    float negZ = -src[0xD];  // src: GUESS (medium) negated vector at +0x34
    b.nx = negX;
    b.ny = negY;
    b.nz = negZ;
    b.tag = g_InitCollisionPairDispatchTable_index_2;
    b.x = entry[1];
    b.y = entry[2];
    b.z = entry[3];
    b.len2 = ((negY * negY) + (negX * negX)) + (negZ * negZ);  // squared length of the negated vector
    b.extra = *(unsigned*)&entry[4];
    return (unsigned int)(bool)(GJKOverlap(src + 1, &b));
}
