// name: CombatTargetSearch::VisitCandidate  // src: GUESS (confidence: low) (builds a record with squared distance from obj position to target, then passes it to a callee and re)
// sub_14056f2b0: builds a 9-field record (tag, 3 coords, dx/dy/dz, squared distance, int) and calls sub_14056c160 with it.
#include <windows.h>
#include "global_names.h"  // global names
#include "types/NiHalfSpaceBV.h"

extern "C" unsigned DAT_1432049a4;
extern "C" bool TestConvexShapesOverlap(void* rec, float* p);  // 14056c160

namespace {
// the record handed to the overlap test: id, three copied floats, the difference vector, its squared length and an int
struct Rec {
    unsigned id;
    float v04;
    float v08;
    float v0C;
    float dx;
    float dy;
    float dz;
    float dist;
    float v20;
};
static_assert(sizeof(Rec) == 0x24, "Rec layout");
}

// body: MUDCRAB (unmapped/support/Mover56f2b0.cpp)
extern "C" void sub_14056f2b0(NiHalfSpaceBV* objPtr /* src: GUESS (low) */, float* target /* src: GUESS (medium) */) {
    float dx = (*(float*)&objPtr->centerX) - target[0xA];  // src: GUESS (medium)
    float dy = (*(float*)&objPtr->centerY) - target[0xB];  // src: GUESS (medium)
    float dz = (*(float*)&objPtr->centerZ) - target[0xC];  // src: GUESS (medium)
    Rec rec;  // src: GUESS (medium)
    rec.id = g_InitCollisionPairDispatchTable_index_2;
    rec.v04 = objPtr->planeNormal.x;
    rec.v08 = objPtr->planeNormal.y;
    rec.v0C = objPtr->planeNormal.z;
    rec.dx = dx;
    rec.dy = dy;
    rec.dz = dz;
    // squared distance from obj position to target position
    rec.dist = dy * dy + dx * dx + dz * dz;
    rec.v20 = objPtr->planeConstant;
    TestConvexShapesOverlap(&rec, target + 1);
}
