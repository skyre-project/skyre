// PathFollowerStateFollowPathToParameter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathFollowerStateFollowPathToParameter.h
#include "polymorphic_object.h"
#include "types/BSPathingRequest.h"
#include "types/MovementParameters.h"
#include "types/Struct_141245e80.h"
#include "types/PathFollowSteeringState.h"
#include "types/PathFollowerStateFollowPathToParameter.h"
#include <stdint.h>
#include "types/ICheckEndReachedFunctor.h"
#include <intrin.h>
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "types/Struct_1411d8d80.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include <windows.h>
#include <stddef.h>
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "win_macro_names.h"
#include "types/BSPathingSolution.h"
#include "types/IMovementState.h"

namespace {
// Struct_141246250_unk90_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141246250_unk90_el {
    unsigned char unk00[0x48];  // 00
};
static_assert(sizeof(Struct_141246250_unk90_el) == 0x48, "Struct_141246250_unk90_el layout");
}

namespace {
// Struct_141245e80_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141245e80_newRef {
    char* _refCount;                        // 00  src: GUESS (low) (field of MovementParameters)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141245e80_newRef) == 0x10, "Struct_141245e80_newRef layout");
}

namespace {
// Struct_141245e80_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141245e80_unk20 {
    unsigned char _pad_0[0xA0];
    int pointCount;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141245e80_unk20) == 0xA4, "Struct_141245e80_unk20 layout");
}
extern "C" void** IPathFollowerState_ctor(void** a);  // 141245570
extern "C" char DAT_141acb3b0[];
extern "C" char PathFollowerStateFollowPathToParameter_ComputeCurrentMovementDirection(char* a2, float* out);  // 141246500
extern "C" float BSPathingSolution_ComputeDistanceBetweenParameters(char* self, float lo, float hi);  // 1411d8460
extern "C" float atan2f_a996c(float y, float x);  // 1415a996c
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" void IPathFollowerState_dtor(void** a);  // 141245590
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" bool BSPathingSolution_FindPointOnPath(MovementAgentPathFollowerStandard* self, float sampleParam, float tol, bool forward, int* flags, float* v, float one);
struct MovementAgentPathFollowerStandard;
namespace {
// Struct_141246500_dir: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141246500_dir {
    unsigned char _pad_0[0x8];
    unsigned int z;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141246500_dir) == 0xC, "Struct_141246500_dir layout");
}
namespace {
// Struct_141246500_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141246500_self {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x14];
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned char _pad_30[0x8];
    void* unk38;                        // 38
    float unk40;                        // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141246500_self) == 0x48, "Struct_141246500_self layout");
}
extern "C" bool PathFollowerStateFollowPathToParameter_ComputeCurrentPathDirection_46250(void* a1, void* a2, float a3, void* a4, void* a5);
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_1420d4cf0[];

// sub_141245df0  name: PathFollowerStateFollowPathToParameter::PathFollowerStateFollowPathToParameter  // src: FO4_PDB (PathFollowerStateFollowPathToParameter::PathFollowerStateFollowPathToParameter, name bridge: our GUESS name, sim 0.78, call graph consistent)
PathFollowerStateFollowPathToParameter* PathFollowerStateFollowPathToParameter::Construct() {
    SKD_FN(141245df0);
    IPathFollowerState_ctor((void**)this);
    // store the vtable pointer (__vftable at offset 0)
    (*(void**)this) = PathFollowerStateFollowPathToParameter_vftable;
    *(uint64_t*)&this->unk08 = 0;
    *(unsigned*)&this->nextNodeParameter = 0;
    this->endReachedFunctor = nullptr;
    return this;
}

// sub_141245e80  name: PathFollowerStateFollowPathToParameter::Update  // src: FO4_PDB (PathFollowerStateFollowPathToParameter::Update, vtable sim 0.64)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the path-follow result record pathResult from agent followState: returns 1 early when a1's helper (+0x18, vslot 1) reports done or the
// target query fails, 0 on a filled record, and 0 when the agent has no path points (+0xa0 of followState->+0x20 is zero).
int PathFollowerStateFollowPathToParameter::Update(PathFollowSteeringState* a2__p /* src: GUESS (medium) agent */, Struct_141245e80* pathResult /* src: GUESS (medium) result record */) {
    PathFollowSteeringState* followState = a2__p;
    SKD_FN(141245e80);
    ICheckEndReachedFunctor* doneHelper = this->endReachedFunctor;  // src: GUESS (medium)
    if (doneHelper && ((unsigned char (*)(char*))(*(ICheckEndReachedFunctor_vtbl**)(doneHelper))->IsEndReached)((char*)doneHelper))
        return 1;
    if (!((Struct_141245e80_unk20*)followState->pathingSolution)->pointCount)
        return 0;
    float X[3];  // 12-byte out vector written by sub_141246500  // src: GUESS (medium)
    X[0] = 0.0f;
    X[1] = 0.0f;
    X[2] = 0.0f;
    float targetScore = 0.0f;  // src: GUESS (low)
    if (!PathFollowerStateFollowPathToParameter_ComputeCurrentMovementDirection((char*)followState, X))
        return 1;
    MovementParameters* pathNode = (MovementParameters*)((BSPathingRequest*)followState->pathingRequest)->defaultParameters;  // src: GUESS (low) [retyped pathNode -> MovementParameters: GUESS (confidence: medium), read off the code]
    float nodeValue = pathNode->GetMaxSpeed();  // src: GUESS (low)
    float hi = X[1];  // src: GUESS (low)
    float lo = X[0];  // src: GUESS (low)
    float distSq = (hi * hi) + (lo * lo);  // src: GUESS (medium)
    pathResult->unk00 = 0x3F800000;
    pathResult->unk04 = -atan2f_a996c(X[2], _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq))));
    pathResult->unk08 = 0;
    pathResult->unk0C = atan2f_a996c(lo, hi);
    pathResult->unk10 = nodeValue;
    Struct_141245e80_newRef* newRef = (Struct_141245e80_newRef*)*(char**)&((BSPathingRequest*)followState->pathingRequest)->defaultParameters;  // src: GUESS (low)
    if (newRef)
        _InterlockedIncrement((volatile long*)&newRef->refCount);
    pathResult->unk28 = 0x3F800000;
    MovementParameters* oldRef = (MovementParameters*)pathResult->unk30;  // src: GUESS (low) [retyped oldRef -> MovementParameters: GUESS (confidence: medium), read off the code]
    if ((char*)newRef != (char*)oldRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->refCount);
        pathResult->unk30 = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    if (newRef) {
        if (_InterlockedExchangeAdd((volatile long*)&newRef->refCount, -1) == 1)
            ((PolymorphicObject*)newRef)->DeletingDtor(1);
    }
    pathResult->unk14 = 0x3F000000;
    pathResult->unk18 = NiPoint3_INFINITY_POINT3;
    pathResult->unk1C = g_ConstructElem34Range_float;
    pathResult->unk20 = g_ConstructElem34Range_float_2;
    float curPos = followState->speedScale;  // src: GUESS (medium)
    float limit;  // src: GUESS (low)
    bool clampToEnd;  // src: GUESS (low)
    if ((((BSPathingRequest*)followState->pathingRequest)->goal.location.clientData & 3) == 1) {
        limit = (float)(long long)(unsigned)(((Struct_141245e80_unk20*)followState->pathingSolution)->pointCount - 1);
        clampToEnd = true;
    } else {
        limit = this->nextNodeParameter;
        clampToEnd = curPos < limit;
    }
    if (clampToEnd)
        targetScore = BSPathingSolution_ComputeDistanceBetweenParameters((char*)followState->pathingSolution, curPos, limit);
    pathResult->unk48 = targetScore;
    pathResult->validGoalData = 1;
    pathResult->unk4C = *(uint32_t*)&this->nextNodeSpeed;
    pathResult->unk51 = (((BSPathingRequest*)followState->pathingRequest)->goal.location.clientData & 3) == 1;
    return 0;
}

// sub_1412460e0  name: PathFollowerStateFollowPathToParameter::SaveGame  // src: FO4_PDB (PathFollowerStateFollowPathToParameter::SaveGame, vtable sim 0.61)
// Calls a2->vt[1] three times with a1's floats, then returns a2->vt[4](a2, a3->vt[1](a3, a1->ptr18)).
long long PathFollowerStateFollowPathToParameter::SaveGame(PathingStreamSaveGame* arStream /* name src: FO4_PDB */, void** arFunctorMapper /* name src: FO4_PDB */) {
    SKD_FN(1412460e0);
    typedef void (*SetF)(void*, float);
    typedef unsigned (*GetP)(void*, void*);
    typedef long long (*Tail)(void*, unsigned);
    arStream->DoWrite_1(this->unk08);
    arStream->DoWrite_1(this->nextNodeSpeed);  // nextNodeSpeed is read as a float here, so no member
    arStream->DoWrite_1(this->nextNodeParameter);
    unsigned pathParam = (*(GetP*)((char*)*arFunctorMapper + 8))(arFunctorMapper, this->endReachedFunctor);  // src: GUESS (low)
    return (long long)arStream->DoWrite_4(pathParam);
}

// sub_141246150  name: PathFollowerStateFollowPathToParameter::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of IPathFollowerState; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Calls three vfuncs on a2 with this+8/+0xC/+0x10, reads an index via vfunc+0x20, then stores a3->vfunc+0x10(index) into this+0x18.
long long PathFollowerStateFollowPathToParameter::LoadGame(PathingStreamLoadGame* stream /* src: GUESS (low) */, void* lookup /* src: GUESS (low) */) {
    SKD_FN(141246150);
    unsigned index;  // src: GUESS (medium)
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, &this->unk08);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, &this->nextNodeSpeed);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, &this->nextNodeParameter);
    index = 0xFFFFFFFF;
    stream->DoRead_4(&index);
    // lookup returns the resolved object handle for the index
    long long result = (*(long long (**)(void*, unsigned))(*(char**)lookup + 0x10))(lookup, index);  // src: GUESS (medium)
    *(long long*)&this->endReachedFunctor = result;
    return result;
}

// sub_141246840  name: PathFollowerStateFollowPathToParameter::`scalar deleting destructor'  // src: FO4_PDB (PathFollowerStateFollowPathToParameter::`scalar deleting destructor', vtable sim 0.70)
// sub_141246840: PathFollowerStateFollowPathToParameter scalar deleting dtor (vptr set, base dtor, optional free of 0x20 bytes)
PathFollowerStateFollowPathToParameter* PathFollowerStateFollowPathToParameter::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(141246840);
    *(void**)this = PathFollowerStateFollowPathToParameter_vftable;
    IPathFollowerState_dtor((void**)this);  // src: GUESS (low)
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_141246250  name: PathFollowerStateFollowPathToParameter::ComputeCurrentPathDirection  // src: FO4_PDB (order: between 1412460e0 and 141246840; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 546, here 669)
// static
bool PathFollowerStateFollowPathToParameter::ComputeCurrentPathDirection(MovementAgentPathFollowerStandard* self, float* heading /* src: GUESS (medium) */, float pathParameter /* src: GUESS (low) */, float* position /* src: GUESS (medium) */, float* outDir /* src: GUESS (medium) */) {
    SKD_FN(141246250);
    float* dir = outDir;  // src: GUESS (medium) alias of the output vector
    ((BSPathingSolution*)self)->FindTangentOnPath(pathParameter, (Struct_1411d8d80*)outDir);
    float dirY = dir[1];  // src: GUESS (medium) candidate y
    float dirX = *dir;  // src: GUESS (medium) candidate x
    float dirZ;  // src: GUESS (medium) candidate z
    bool found;  // src: GUESS (high) return value
    if (dirX * dirX + dirY * dirY > 0.010000001f) {
        dirZ = dir[2];
        if (dirY * heading[1] + dirX * heading[0] + dirZ * heading[2] >= 0.0f) {
            found = true;
            goto L12;
        }
    }
    *(int*)&outDir = 0;
    found = BSPathingSolution_FindPointOnPath(self, pathParameter, 10.0f, true, (int*)&outDir, dir, 1.0f);  // src: GUESS (low)
    if (found) {
        float fwdY = dir[1];  // src: GUESS (medium) forward probe y
        float fwdZ = dir[2];  // src: GUESS (medium) forward probe z
        *dir = *dir - position[0];
        dir[1] = fwdY - position[1];
        dirZ = fwdZ - position[2];
        goto L11;
    }
    found = BSPathingSolution_FindPointOnPath(self, pathParameter, 10.0f, false, (int*)&outDir, dir, 1.0f);  // src: GUESS (low)
    if (found) {
        float bwdX = *dir - position[0];  // src: GUESS (medium) backward probe x
        float bwdY = dir[1];  // src: GUESS (medium) backward probe y
        *dir = bwdX;
        float bwdYRel = bwdY - position[1];  // src: GUESS (medium) backward probe y relative to position
        dir[1] = bwdYRel;
        float posZ = position[2];  // src: GUESS (medium) position z
        *dir = -bwdX;
        float bwdZRel = dir[2] - posZ;  // src: GUESS (medium) backward probe z relative to position
        dir[1] = -bwdYRel;
        dirZ = -bwdZRel;
        goto L11;
    }
    if (self->unkA0) {
        float* wp = (float*)&((Struct_141246250_unk90_el*)self->pathNodes)[(*(unsigned*)&self->unkA0 - 1)];  // src: GUESS (medium) last stored waypoint
        if (wp) {
            float wpX = wp[0];  // src: GUESS (medium) waypoint x
            *dir = wpX;
            float wpY = wp[1];  // src: GUESS (medium) waypoint y
            dir[1] = wpY;
            float wpZ = wp[2];  // src: GUESS (medium) waypoint z
            dir[2] = wpZ;
            float dx = wpX - position[0];  // src: GUESS (medium) offset x to position
            *dir = dx;
            float dy = wpY - position[1];  // src: GUESS (medium) offset y to position
            dir[1] = dy;
            dirZ = wpZ - position[2];
            found = (dy * dy + dx * dx + dirZ * dirZ) >= 0.010000001f;
        L11:
            dir[2] = dirZ;
            if (!found)
                return found;  // src: GUESS (low)
        L12:
            float normY = dir[1];  // src: GUESS (medium) normalise y
            float normX = *dir;  // src: GUESS (medium) normalise x
            float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(normX * normX + normY * normY + dirZ * dirZ)));  // src: GUESS (medium) vector length
            if (len <= 0.000001f) {
                *(unsigned long long*)dir = 0;
                dir[2] = 0.0f;
            } else {
                float inv = 1.0f / len;
                *dir = normX * inv;
                dir[1] = normY * inv;
                dir[2] = dirZ * inv;
            }
            return found;  // src: GUESS (low)
        }
    }
    return found;  // src: GUESS (low)
}

// sub_141246500  name: PathFollowerStateFollowPathToParameter::ComputeCurrentMovementDirection  // src: LE_MAP (?ComputeCurrentMovementDirection@PathFollowerStateFollowPathToParameter@@SA_NABUPathFollowerStateUpdateData@@AAVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141246500: path-follow steering direction for the follower self (+0x38 target pos, +0x40 tolerance, +0x20 path
// state, +0x28 speed provider): probes the path (sub_1411d8c20) from the target position, asks sub_141246250 for a
// direction; if found, blends it with the offset to the probed point (distance-limited by provider vslot 0x48 * DAT_1420d4cf0),
// else falls back to the raw (dx,dy,-0) direction to the target when farther than 0.1. Writes the 3-float direction to dir.
// static
char PathFollowerStateFollowPathToParameter::ComputeCurrentMovementDirection(PathFollowSteeringState* self /* src: GUESS (high) */, void* dir__p) {
    SKD_FN(141246500);
    Struct_141246500_dir* dir /* src: GUESS (high) */ = (Struct_141246500_dir*)dir__p;
    float probe[16];  // src: GUESS (medium) [0..3] probed pos, [4..7] default dir, [8..15] offset to probed pos
    float tolerance = self->speedScale;  // src: GUESS (medium) follower tolerance
    float* targetPos = (float*)self->targetPosition;  // src: GUESS (medium) target position
    float dxTarget = targetPos[0] - self->position.x;  // src: GUESS (medium) offset to target x
    float dyTarget = targetPos[1] - self->position.y;  // src: GUESS (medium) offset to target y
    float pathState = tolerance;  // src: GUESS (low) passed by address to the path probe
    probe[0] = targetPos[0];
    probe[1] = targetPos[1];
    probe[2] = targetPos[2];
    float dist2 = (float)(dxTarget * dxTarget) + (float)(dyTarget * dyTarget);  // src: GUESS (medium) squared 2D distance
    ((int (*)(MovementAgentPathFollowerStandard* a1, float a2, float a3, bool a4, void* a5, void* a6, float a7))BSPathingSolution_FindPointOnPath)((MovementAgentPathFollowerStandard*)self->pathingSolution, tolerance, sqrtf(dist2), true, &pathState, &probe[0], 1.0f);
    probe[4] = *(float*)NiPoint3_ZERO;
    probe[5] = *(float*)g_HighProcessData_ctor_float;
    probe[6] = *(float*)g_HighProcessData_ctor_float_2;
    probe[8] = probe[0] - self->position.x;
    probe[9] = probe[1] - self->position.y;
    probe[10] = probe[2] - self->position.z;
    char found = PathFollowerStateFollowPathToParameter_ComputeCurrentPathDirection_46250(self->pathingSolution, &probe[8], pathState, &probe[0], &probe[4]);  // src: GUESS (medium) direction found flag
    if (!found) {
        if (dist2 > 0.010000001f) {
            ((float*)dir)[0] = dxTarget;
            ((float*)dir)[1] = dyTarget;
            dir->z = 0x80000000u;
            return 1;
        }
        ((float*)dir)[0] = *(float*)NiPoint3_ZERO;
        ((float*)dir)[1] = *(float*)g_HighProcessData_ctor_float;
        *(float*)&dir->z = *(float*)g_HighProcessData_ctor_float_2;
        return found;  // src: GUESS (low)
    }
    float offX = -(self->position.x - probe[0]);  // src: GUESS (medium) offset to probed point x
    float offY = -(self->position.y - probe[1]);  // src: GUESS (medium) offset to probed point y
    float probeDist = sqrtf((float)(offY * offY) + (float)(offX * offX));  // src: GUESS (medium) distance to probed point
    if (!(probeDist > 0.1f)) {
        ((float*)dir)[0] = probe[4];
        *(float*)&dir->z = probe[6];
        ((float*)dir)[1] = probe[5];
        return found;  // src: GUESS (low)
    }
    float invDist = 1.0f / probeDist;  // src: GUESS (medium) reciprocal distance
    IMovementState* provider = self->movementState;  // src: GUESS (medium) speed provider
    float speed = ((float (*)(void*))(*(const IMovementState_vtbl**)provider)->DoGetMovementRadius)(provider);  // src: GUESS (low) provider speed
    float t = probeDist / (float)(speed * *(float*)fDistFromPathForFollowingRadiusMult_Pathfinding);  // src: GUESS (low) normalised distance
    t = (t > 0.0f) ? t : 0.0f;
    float blend = (t < 1.0f) ? t : 1.0f;  // src: GUESS (medium) clamped blend weight
    float keepWeight = 1.0f - blend;  // src: GUESS (medium) weight of default direction
    float outX = (float)((float)(invDist * offX) * blend) + (float)(probe[4] * keepWeight);  // src: GUESS (medium) blended x
    float outY = (float)((float)(invDist * offY) * blend) + (float)(probe[5] * keepWeight);  // src: GUESS (medium) blended y
    *(float*)&dir->z = probe[6] * keepWeight;
    ((float*)dir)[0] = outX;
    ((float*)dir)[1] = outY;
    return found;  // src: GUESS (low)
}
