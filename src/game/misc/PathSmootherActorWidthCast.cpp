// PathSmootherActorWidthCast: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathSmootherActorWidthCast.h
#include "types/PathSmootherActorWidthCast.h"
#include "types/Struct_14120aff0.h"
#include "skd_ints.h"
namespace {
// Struct_14120aff0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120aff0_d {
    long long navMesh;                    // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int x;                 // 18  src: GUESS (medium)
    unsigned int y;                 // 1C  src: GUESS (medium)
    unsigned int z;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14120aff0_d) == 0x28, "Struct_14120aff0_d layout");
}
namespace {
// Struct_14120aff0_origin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120aff0_origin {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
    float originT;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14120aff0_origin) == 0x10, "Struct_14120aff0_origin layout");
}
namespace {
}
namespace {
// Struct_14120aff0_start: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120aff0_start {
    long long navMesh;                    // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0xE];
    unsigned int x;                 // 18  src: GUESS (medium)
    unsigned int y;                 // 1C  src: GUESS (medium)
    unsigned int z;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14120aff0_start) == 0x28, "Struct_14120aff0_start layout");
}
extern "C" long long CombatNavmeshSearch_WalkStraightAcrossNavmesh(long long** way, long long unused, unsigned char* walker, long long* end);
extern "C" long long CheckArcAgainstNavMesh_0d640(void* p, void* startLoc, void* startPos, void* dirVec, void* outLoc);
// 14120d640
namespace {
struct Span {
    char d[0x18];
    long long z;
    int w;
    int pad;
};  // 0x28 bytes, tail zeroed by the caller
struct Loc {
    char d[0x28];
};
struct Walk {
    Loc* q;
    float* p;
};
}
// sub_14120d640 is known as NavMeshWalkTurningDirection (comment only).
// Opaque_14120afc0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120afc0_a2;

// sub_14120aff0  name: PathSmootherActorWidthCast::DoubleCheckArcAgainstNavMesh  // src: LE_MAP (?DoubleCheckArcAgainstNavMesh@PathSmootherActorWidthCast@@QBE_NABUBSFastNavmeshEdgeLocation@@ABUSphere@@ABUAngleSinCosArc@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14120aff0: two-leg swept navmesh test. a1 = walker (flag bytes +4..+6, radius +0x10), a2 = start location (mesh
// ptr +0, u16 +8, floats +0x18..+0x20), a3 = origin {x,y,z,t}, a4 = direction {dx,dy,..} with side flag at +0x10.
// Leg 1 walks t +/- radius along the direction (sub_14120c9e0) and, when that reach is >= 1.0, verifies the span with
// sub_14120d640; leg 2 repeats with the opposite sign and returns true when its reach is < 1.0 (or NaN), else the
// span check. Stack objects follow retail's layout: Q (location), W {Q*, float* p}, the 0x28-byte span records.
bool PathSmootherActorWidthCast::DoubleCheckArcAgainstNavMesh(void* start__p, void* origin__p, Struct_14120aff0* dir /* src: GUESS (high) */) {
    SKD_FN(14120aff0);
    PathSmootherActorWidthCast* walker /* src: GUESS (high) */ = this;
    Struct_14120aff0_start* start /* src: GUESS (high) */ = (Struct_14120aff0_start*)start__p;
    Struct_14120aff0_origin* origin /* src: GUESS (high) */ = (Struct_14120aff0_origin*)origin__p;
    Loc loc;  // src: GUESS (medium) start location copy
    float probe[4];  // src: GUESS (medium) {x,y,z,t} query point
    float endPt[3];  // src: GUESS (medium) swept end point
    Walk walk;  // src: GUESS (medium) walk state {loc, probe}
    Span spanA;  // src: GUESS (medium) leg 1 span record
    Span spanB;  // src: GUESS (medium) leg 2 span record
    PathSmootherActorWidthCast* walkerRef;  // src: GUESS (medium) walker pointer passed to the span check
    unsigned char flags[3];  // src: GUESS (medium) walker flag bytes +4..+6

    float radius = walker->radius;  // src: GUESS (medium) walker radius
    float originT = origin->originT;  // src: GUESS (medium) origin time
    ((Struct_14120aff0_d*)loc.d)->navMesh = start->navMesh;
    ((Struct_14120aff0_d*)loc.d)->triangleIndex = start->triangleIndex;
    ((Struct_14120aff0_d*)loc.d)->x = start->x;
    ((Struct_14120aff0_d*)loc.d)->y = start->y;
    ((Struct_14120aff0_d*)loc.d)->z = start->z;
    ((Struct_14120aff0_d*)loc.d)->unk10 = 0xFFFFFFFFu;
    float reach1 = (dir->unk10 == 0) ? originT - radius : originT + radius;  // src: GUESS (medium) leg 1 reach
    float x = origin->x;  // src: GUESS (high) origin x
    float y = origin->y;  // src: GUESS (high) origin y
    unsigned z = origin->z;  // src: GUESS (high) origin z bits
    walk.q = &loc;
    probe[0] = x;
    walk.p = endPt;
    flags[0] = walker->isLargeActor;
    flags[1] = walker->canSwim;
    flags[2] = walker->canWalk;
    probe[1] = y;
    *(unsigned*)&probe[2] = z;
    probe[3] = reach1;
    endPt[0] = reach1 * *(float*)dir + x;
    *(unsigned*)&endPt[2] = z;
    spanA.z = 0;
    endPt[1] = reach1 * dir->unk04 + y;
    spanA.w = 0;
    if (!(unsigned char)CombatNavmeshSearch_WalkStraightAcrossNavmesh((long long**)&walk, (long long)&walkerRef, flags, (long long*)&spanA))
        return false;
    spanB.z = 0;
    spanB.w = 0;
    if (reach1 >= 1.0f) {
        walkerRef = walker;
        if (!(unsigned char)CheckArcAgainstNavMesh_0d640(&walkerRef, &spanA, probe, dir, &spanB))
            return false;
    }
    float originT2 = origin->originT;  // src: GUESS (medium) origin time, reread for leg 2
    float reach2 = (dir->unk10 != 0) ? originT2 - radius : originT2 + radius;  // src: GUESS (medium) leg 2 reach
    x = origin->x;
    y = origin->y;
    z = origin->z;
    walk.q = &loc;
    probe[0] = x;
    walk.p = endPt;
    flags[0] = walker->isLargeActor;
    flags[1] = walker->canSwim;
    flags[2] = walker->canWalk;
    endPt[0] = reach2 * *(float*)dir + x;
    probe[1] = y;
    spanA.z = 0;
    *(unsigned*)&probe[2] = z;
    probe[3] = reach2;
    *(unsigned*)&endPt[2] = z;
    spanA.w = 0;
    endPt[1] = reach2 * dir->unk04 + y;
    if (!(unsigned char)CombatNavmeshSearch_WalkStraightAcrossNavmesh((long long**)&walk, (long long)&walkerRef, flags, (long long*)&spanA))
        return false;
    spanB.z = 0;
    spanB.w = 0;
    if (!(reach2 >= 1.0f))
        return true;
    walkerRef = walker;
    return (unsigned char)CheckArcAgainstNavMesh_0d640(&walkerRef, &spanA, probe, dir, &spanB) != 0;
}

// sub_14120afc0  name: PathSmootherActorWidthCast::CheckArcAgainstNavMesh  // src: FO4_PDB (PathSmootherActorWidthCast::CheckArcAgainstNavMesh, exact hash of the masked bytes, unique on both sides)
// fwdwidth fix: retail forwards rdx/r8/r9 (64-bit shuffle) untouched (no 32-bit op) into sub_14120d640 (mov rbx,rdx -> [rbx]; movss [rdi=r8]; [r9+0x10]), which uses it as a 64-bit pointer -- widened from int.
// sub_14120afc0: spills rcx to a stack local and forwards its address with the remaining args to sub_14120d640
long long PathSmootherActorWidthCast::CheckArcAgainstNavMesh(void* navMesh__p, float* startPos /* src: GUESS (medium) */, float* endPos /* src: GUESS (medium) */, long long outLoc /* src: GUESS (medium) */) {
    SKD_FN(14120afc0);
    s64 value /* src: GUESS (low) */ = (s64)this;
    Opaque_14120afc0_a2* navMesh /* src: GUESS (medium) */ = (Opaque_14120afc0_a2*)navMesh__p;
    s64 spill = value;  // src: GUESS (high) spilled copy whose address is forwarded
    return ((long long (*)(void* p, void* a2, float* a3, float* a4, long long outLoc))CheckArcAgainstNavMesh_0d640)(&spill, navMesh, startPos, endPos, outLoc);
}
