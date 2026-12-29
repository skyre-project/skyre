// name: CombatAI_ProximityCheckCallback  // src: GUESS (confidence: low) (builds a tagged origin/normal record from two float arrays, passes it to a predicate, returns its bo)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" int DAT_1432049a4;
extern "C" bool CombatMathUtilities_CheckIntersection(void* p, float* q);  // 14056cbd0

namespace {
struct Rec {
    int tag;
    float x1, y1, z1;
    float nx, ny, nz;
    float len2;
    float last;
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_14056f820(float* origin /* src: GUESS (low) */, float* dir /* src: GUESS (low) */) {
    Rec r;  // src: GUESS (medium) record filled from origin and dir
    float nx = -dir[0xB];  // src: GUESS (low) negated normal component
    float ny = -dir[0xC];  // src: GUESS (low) negated normal component
    float nz = -dir[0xD];  // src: GUESS (low) negated normal component
    float originY = origin[2];  // src: GUESS (low) position component
    float originX = origin[1];  // src: GUESS (low) position component
    r.tag = g_InitCollisionPairDispatchTable_index_2;
    float originZ = origin[3];  // src: GUESS (low) position component
    float w = origin[4];  // src: GUESS (low) trailing value stored as last
    r.nx = nx;
    r.ny = ny;
    r.nz = nz;
    r.x1 = originX;
    r.y1 = originY;
    r.z1 = originZ;
    r.len2 = (ny * ny + nx * nx) + nz * nz;
    r.last = w;
    return (unsigned int)(bool)(CombatMathUtilities_CheckIntersection(&r, dir + 1));
}
