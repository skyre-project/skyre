// name: PathSmootherActorWidthCast::TripleCheckSegmentAgainstNavMesh  // src: LE_MAP (?TripleCheckSegmentAgainstNavMesh@PathSmootherActorWidthCast@@QBE_NABUBSFastNavmeshEdgeLocation@@ABVNiPoint3@@AAU2@_N333AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14120b260: navmesh "fat ray" test. a1 = walker (obj at +8 whose vtbl slot 1 validates the start location,
// flag bytes +4..+6, radius +0x10), a2 = start location (mesh ptr +0, u16 +8, floats +0x18..+0x20), a3 = end point,
// a4/a9 forwarded to the validator, a5..a8 = flags selecting the lateral widening (a5/a6: shift the offset sides
// by half a step, a7: skip the first pair of side walks, a8: stop after the first pair). The end-start direction
// is crossed with the up axis (DAT_1420ced68/6c/70) to get the lateral offsets (scaled by 0.9 * radius or the
// distance); the sides are then walked with sub_14120c9e0 (start -> end, then end-side -> start-side chains).
#include "types/IPathSmootherRayCast.h"

namespace {
// Struct_14120b260_startLoc_d_v: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14120b260_startLoc_d_v {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x8];
    float posY;                        // 1C  src: GUESS (medium)
    float posZ;                        // 20  src: GUESS (medium)
};
}
extern "C" long long CombatNavmeshSearch_WalkStraightAcrossNavmesh(long long** way, long long unused, unsigned char* walker, long long* end);  // 14120c9e0
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;

#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14120b260_startLoc_d: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_14120b260_startLoc_d {
    long long unk00;                    // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    float posX;                        // 18  src: GUESS (medium)
    float posY;                        // 1C  src: GUESS (medium)
    float posZ;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120b260_startLoc_d) == 0x28, "Struct_14120b260_startLoc_d layout");
}

namespace {
// Struct_14120b260_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120b260_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14120b260_obj) == 0x8, "Struct_14120b260_obj layout");
}

// Opaque_14120b260_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120b260_ctx;

// Opaque_14120b260_ctx2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14120b260_ctx2;

namespace {
// Struct_14120b260_startPos: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120b260_startPos {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0xE];
    float posX;                        // 18  src: GUESS (medium)
    float posY;                        // 1C  src: GUESS (medium)
    float posZ;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120b260_startPos) == 0x24, "Struct_14120b260_startPos layout");
}

namespace {
// Struct_14120b260_walker: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of PathSmootherActorWidthCast at the same offsets
struct Struct_14120b260_walker {
    unsigned char _pad_0[0x4];
    unsigned char isLargeActor;                // 04
    unsigned char canSwim;                // 05
    unsigned char canWalk;                // 06
    unsigned char _pad_7[0x1];
    void* rayCaster;                        // 08  src: GUESS (medium)
    float radius;                        // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14120b260_walker) == 0x18, "Struct_14120b260_walker layout");
}
namespace {
struct Loc {
    char d[0x28];
};
struct Walk {
    Loc* q;
    float* p;
};
struct Rec {
    char d[0x18];
    long long z;
    int w;
    int pad;
};

__forceinline float fsqrt_ss(float a) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(a)));
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_14120b260(Struct_14120b260_walker* walker /* src: GUESS (high) */, Struct_14120b260_startPos* startPos /* src: GUESS (high) */, float* endPos /* src: GUESS (high) */, Opaque_14120b260_ctx* ctx /* src: GUESS (low) */, char halfStepA /* src: GUESS (medium) */, char halfStepB /* src: GUESS (medium) */, char skipFirstPair /* src: GUESS (medium) */, char stopAfterFirstPair /* src: GUESS (medium) */, Opaque_14120b260_ctx2* ctx2 /* src: GUESS (low) */) {
    Loc startLoc;  // src: GUESS (low)
    Rec firstWalk, r84, r87, r90;
    float arr77[3], arr78[3], arr79[3], arr80[3];
    s64 out93;
    unsigned char fl[3];
    Walk W;

    ((Struct_14120b260_startLoc_d*)startLoc.d)->unk00 = *(long long*)startPos;
    ((Struct_14120b260_startLoc_d*)startLoc.d)->unk08 = startPos->unk08;
    ((Struct_14120b260_startLoc_d*)startLoc.d)->posX = startPos->posX;
    ((Struct_14120b260_startLoc_d_v*)startLoc.d)->posY = startPos->posY;
    ((Struct_14120b260_startLoc_d_v*)startLoc.d)->posZ = startPos->posZ;
    ((Struct_14120b260_startLoc_d_v*)startLoc.d)->unk10 = 0xFFFFFFFFu;
    Struct_14120b260_obj* obj = (Struct_14120b260_obj*)walker->rayCaster;
    if (!((unsigned char (*)(void*, void*, void*, void*, void*))(*(const IPathSmootherRayCast_vtbl**)obj)->CheckSegmentAgainstNavMesh)(obj, &startLoc, endPos, ctx, ctx2))
        return 0;

    float startX = ((Struct_14120b260_startLoc_d*)startLoc.d)->posX;  // src: GUESS (medium)
    float startY = ((Struct_14120b260_startLoc_d_v*)startLoc.d)->posY;  // src: GUESS (medium)
    float startZ = ((Struct_14120b260_startLoc_d_v*)startLoc.d)->posZ;  // src: GUESS (medium)
    float dx = endPos[0] - startX;  // src: GUESS (medium)
    float dy = endPos[1] - startY;  // src: GUESS (medium)
    float dz = endPos[2] - startZ;  // src: GUESS (medium)
    float dist = fsqrt_ss((dy * dy + dx * dx) + dz * dz);  // src: GUESS (medium)
    float distOrZero = dist;  // src: GUESS (low)
    float dirX, dirY, dirZ;
    if (dist > 0.000001f) {
        float inv = 1.0f / dist;
        dirX = inv * dx;
        dirY = inv * dy;
        dirZ = inv * dz;
    } else {
        dirX = 0.0f;
        dirY = 0.0f;
        dirZ = 0.0f;
        distOrZero = 0.0f;
    }
    float rad = walker->radius;  // src: GUESS (medium)
    float sideOffset = rad * 0.9f;  // src: GUESS (medium)
    float lateralLen;  // src: GUESS (low)
    if (rad > distOrZero)
        lateralLen = dist * 0.9f;
    else
        lateralLen = sideOffset;
    float v28 = dirZ * g_BSCubeMapCamera_SetFace_float_7;
    float v29 = dirX * g_BSCubeMapCamera_SetFace_float_8;
    float v31 = dirX * g_BSCubeMapCamera_SetFace_float_7;
    float v34 = dirY * g_BSCubeMapCamera_SetFace_float_6;
    float v35 = dirY * g_BSCubeMapCamera_SetFace_float_8;
    float lateralX = dirX * lateralLen;  // src: GUESS (low)
    float v37 = dirZ * g_BSCubeMapCamera_SetFace_float_6;
    float v38 = v28 - v35;
    float lateralY = dirY * lateralLen;  // src: GUESS (low)
    float v40 = v35 - v28;
    float v41 = lateralX;
    float v42 = v29 - v37;
    float v43 = v37 - v29;
    float lateralZ = dirZ * lateralLen;  // src: GUESS (low)
    float v44 = v38;
    float v45 = v34 - v31;
    float v46 = v38 * sideOffset;
    float v47 = v31 - v34;
    float v64 = v42;
    float cornerOffsetX = v46;
    float v49 = v42 * sideOffset;
    float v50 = v45 * sideOffset;
    float pairTwoX = (-v44) * sideOffset;
    float cornerOffsetY = v49;
    float cornerOffsetZ = v45 * sideOffset;
    float halfLateralY = lateralY * 0.5f;
    float pairTwoY = (-v64) * sideOffset;
    float pairTwoZ = (-v45) * sideOffset;
    if (halfStepA) {
        float halfLateralX = lateralX * 0.5f;
        pairTwoX = halfLateralX + pairTwoX;
        lateralX = halfLateralX + v46;
        pairTwoY = halfLateralY + pairTwoY;
        cornerOffsetY = halfLateralY + v49;
        float halfLateralZ = lateralZ * 0.5f;
        pairTwoZ = halfLateralZ + pairTwoZ;
        cornerOffsetX = lateralX;
        cornerOffsetZ = halfLateralZ + v50;
    }
    float v52 = v40 * sideOffset;
    float v53 = v43 * sideOffset;
    float v54 = v47 * sideOffset;
    if (halfStepB) {
        v49 = v49 - halfLateralY;
        float v55 = v41 * 0.5f;
        v53 = v53 - halfLateralY;
        v50 = v50 - lateralZ * 0.5f;
        v54 = v54 - lateralZ * 0.5f;
        v46 = v46 - v55;
        v52 = v52 - v55;
    }
    firstWalk.z = 0;
    firstWalk.w = 0;
    r87.z = 0;
    r87.w = 0;
    r84.z = 0;
    r84.w = 0;
    r90.z = 0;
    r90.w = 0;

    if (!skipFirstPair) {
        W.q = &startLoc;
        W.p = arr77;
        fl[0] = walker->isLargeActor;
        fl[1] = walker->canSwim;
        fl[2] = walker->canWalk;
        arr77[0] = startX + cornerOffsetX;
        arr77[1] = startY + cornerOffsetY;
        arr77[2] = startZ + cornerOffsetZ;
        if (!(unsigned char)CombatNavmeshSearch_WalkStraightAcrossNavmesh((long long**)&W, (long long)&out93, fl, (long long*)&firstWalk))
            return 0;
        float endLeftX = v46 + endPos[0];
        float endLeftY = v49 + endPos[1];
        float endLeftZ = v50 + endPos[2];
        W.q = (Loc*)&firstWalk;
        arr78[0] = endLeftX;
        W.p = arr78;
        fl[0] = walker->isLargeActor;
        fl[1] = walker->canSwim;
        fl[2] = walker->canWalk;
        arr78[1] = endLeftY;
        arr78[2] = endLeftZ;
        if (!(unsigned char)CombatNavmeshSearch_WalkStraightAcrossNavmesh((long long**)&W, (long long)&out93, fl, (long long*)&r87))
            return 0;
    }
    if (stopAfterFirstPair)
        return 1;
    W.q = &startLoc;
    arr79[0] = startX + pairTwoX;
    W.p = arr79;
    fl[0] = walker->isLargeActor;
    fl[1] = walker->canSwim;
    fl[2] = walker->canWalk;
    arr79[1] = startY + pairTwoY;
    arr79[2] = startZ + pairTwoZ;
    if (!(unsigned char)CombatNavmeshSearch_WalkStraightAcrossNavmesh((long long**)&W, (long long)&out93, fl, (long long*)&r84))
        return 0;
    float endRightX = v52 + endPos[0];
    float endRightY = v53 + endPos[1];
    float endRightZ = v54 + endPos[2];
    W.q = (Loc*)&r84;
    arr80[0] = endRightX;
    W.p = arr80;
    fl[0] = walker->isLargeActor;
    fl[1] = walker->canSwim;
    fl[2] = walker->canWalk;
    arr80[1] = endRightY;
    arr80[2] = endRightZ;
    return (unsigned char)CombatNavmeshSearch_WalkStraightAcrossNavmesh((long long**)&W, (long long)&out93, fl, (long long*)&r90) ? 1 : 0;
}
