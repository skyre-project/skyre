// CombatUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatUtilities.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with CombatUtilities.cpp.
#include "types/hkpCollidable.h"
#include "types/hkpClosestRayHitCollector.h"
#include "types/hkpClosestCdPointCollector.h"
#include "types/CombatUtilities.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_field_ref_release.h"
#include <math.h>
#include "types/TESObjectCELL.h"
#include "types/ahkpWorld.h"
#include "types/NiNode.h"
#include "types/PickRayRequest.h"
#include "types/BGSProjectile.h"
#include "types/hkpWorld.h"
#include "types/bhkSerializable.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" float Actor_GetAimHeading(void*);  // 1406add10
extern "C" float Actor_GetAimLooking(void*);  // 1406add70
static __forceinline float AngDiff(float angle /* src: GUESS (medium) */, float reference /* src: GUESS (medium) */) {
    float wrapped = angle;  // src: GUESS (medium)
    while (wrapped < 0.0f) wrapped = wrapped + 6.2831855f;
    while (wrapped > 6.2831855f) wrapped = wrapped + -6.2831855f;
    float diff = wrapped - reference;  // src: GUESS (medium)
    if (diff != 0.0f) {
        if (diff >= 0.0f) {
            if (diff > 3.1415927f) diff = 6.2831855f - diff;
        } else if (diff <= -3.1415927f) {
            diff = diff + 6.2831855f;
        }
    }
    return diff;  // src: GUESS (low)
}
// Opaque_140868130_ahkWorld: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140868130_ahkWorld;
extern "C" void* TESObjectCELL_Pick(void*, void*);  // 1402beb40
extern "C" void hkpSphereShape_ctor(void*, float);  // 140b3a8f0
extern "C" void hkRotation_set(void*, const void*);  // 140aa3f40
extern "C" void hkpCollidable_BoundingVolumeData_ctor(void*);  // 140b3b520
extern "C" void hkpWorld_LinearCast(void*, void*, void*, void*, void*);  // 140b59d80
extern "C" void* bhkUtilFunctions_GetNiAVObject(void*);  // 141051de0
extern "C" void bhkWorld_LockForRead(void*);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(void*);  // 14104fcc0
extern "C" extern char vtbl_141867638[];
extern "C" extern char vtbl_1419568f0[];
extern "C" extern float DAT_1420a49b8;
extern "C" extern const __m128 DAT_1419ba670;
extern "C" extern const __m128 DAT_1417f3db0;
extern "C" extern const __m128 DAT_1417f4250;
extern "C" extern const __m128 DAT_1419ba810;
extern "C" extern float DAT_1417e2820;
extern "C" extern float DAT_1417fde5c;
namespace {
struct HkGuard {
    char* obj;
    int flag;
    HkGuard() : obj(0), flag(0) {}
    void Init(char* o) {
        obj = o;
        if (o) {
            void* r = ((ahkpWorld*)o)->userData;
            if (r) bhkWorld_LockForRead(r);
        }
    }
    ~HkGuard() {
        if (obj) {
            void* r = ((ahkpWorld*)obj)->userData;
            if (r) bhkWorld_UnlockForRead(r);
        }
    }
};
}

namespace {
// angle brought into 0..2pi
inline float WrapAim_867f80(float angle) {
    while (angle < 0.0f) angle += 6.2831855f;
    while (angle > 6.2831855f) angle -= 6.2831855f;
    return angle;
}
// shortest difference between an angle and the current one
inline float AimDelta_867f80(float angle, float current) {
    float delta = angle - current;
    if (delta != 0.0f) {
        if (delta < 0.0f) {
            if (delta <= -3.1415927f) delta += 6.2831855f;
        } else if (delta > 3.1415927f) {
            delta = 6.2831855f - delta;
        }
    }
    return delta;
}
struct Point_867f80 {
    float x, y, z;
    Point_867f80(const float* point) : x(point[0]), y(point[1]), z(point[2]) {}
    Point_867f80(const Point_867f80& point) : x(point.x), y(point.y), z(point.z) {}
};
}
// the two points are passed by value
extern "C" void CombatUtilities_GetAngleToProjectedPoint(float* angles, Point_867f80 from, Point_867f80 to);  // 140867050

// sub_140867f80  name: CombatUtilities::IsTargetWithinFiringArc  // src: FO4_PDB (order: between 140866ea0 and 140868f20; position, no other candidate close, 1 direct neighbour paired; FO4 size 451, here 422)
// sub_140867f80 -- angle-window test: computes yaw/pitch from two vectors (sub_140867050) and checks each
// wrapped angular difference against half of a4 / a5 (a value >= 2*pi disables that test).
// static
// body: MUDCRAB (unmapped/support/PlayerCharacter_867f80.cpp)
bool CombatUtilities::IsTargetWithinFiringArc(TESObjectREFR* self /* src: GUESS (low) */, float* from /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */, float yawWindow /* src: GUESS (low) */, float pitchWindow /* src: GUESS (low) */) {
    SKD_FN(140867f80);
    float angles[4];  // src: GUESS (medium)
    CombatUtilities_GetAngleToProjectedPoint(angles, Point_867f80(from), Point_867f80(to));
    if (yawWindow < 6.2831855f) {
        const float heading = Actor_GetAimHeading(self);
        const float yawDiff = AimDelta_867f80(WrapAim_867f80(angles[2]), heading);  // src: GUESS (medium)
        if (fabsf(yawDiff) > yawWindow * 0.5f) return false;
    }
    if (pitchWindow < 6.2831855f) {
        const float looking = Actor_GetAimLooking(self);
        const float pitchDiff = AimDelta_867f80(WrapAim_867f80(angles[0]), looking);  // src: GUESS (medium)
        if (fabsf(pitchDiff) > pitchWindow * 0.5f) return false;
    }
    return true;
}

// sub_140868130  name: CombatUtilities::CalculateProjectileLOS  // src: FO4_PDB (?CalculateProjectileLOS@CombatUtilities@@SAPEAVNiAVObject@@PEAVActor@@PEAVBGSProjectile@@AEAVbhkPickData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140868130 -- Havok ray/closest-point cast helper: builds a ray collector + closest-point collector on the
// stack, casts through the world of a1+0x60, and returns the hit's object (sub_141051de0) when something was hit.
// static
NiNode* CombatUtilities::CalculateProjectileLOS(TESObjectREFR* self, BGSProjectile* projectile /* src: GUESS (medium) */, PickRayRequest* pickRay /* src: GUESS (medium) */) {
    SKD_FN(140868130);
    NiNode* hitObject = 0;  // src: GUESS (high)
    if (self->parentCell) {
        float castDist = projectile ? projectile->data_80.collisionRadius : 0.0f;  // src: GUESS (low)
        char rayCast[0x70];  // src: GUESS (medium)
        HkGuard hkGuard;  // src: GUESS (medium)
        if (castDist < fLargeProjectileSize) {
            *(void**)rayCast = vtbl_141867638;
            *(unsigned long long*)&((hkpClosestRayHitCollector*)rayCast)->rayHit.rootCollidable = 0;
            *(unsigned*)&((hkpClosestRayHitCollector*)rayCast)->rayHit.hitFraction = 0x3f800000;
            *(unsigned long long*)&((hkpClosestRayHitCollector*)rayCast)->rayHit.extraInfo = 0xffffffffffffffffull;
            *(unsigned*)&((hkpClosestRayHitCollector*)rayCast)->rayHit.shapeKeyIndex = 0;
            *(unsigned*)&((hkpClosestRayHitCollector*)rayCast)->rayHit.shapeKeys[0] = 0xffffffff;
            *(unsigned*)&((hkpClosestRayHitCollector*)rayCast)->earlyOutHitFraction = 0x3f800000;
            pickRay->closestHitCollector = rayCast;
            pickRay->unkB0 = 0;
            pickRay->allHitsCollector = 0;
            return (NiNode*)TESObjectCELL_Pick(self->parentCell, pickRay);
        }
        char shape[0x40];  // src: GUESS (low)
        hkpSphereShape_ctor(shape, castDist * kFloat_0p0142875);
        __m128 transform[4];  // src: GUESS (low)
        transform[3] = _mm_loadu_ps((float*)pickRay);
        hkRotation_set(transform, &kVec4_0_0_0_1_copy3);
        hkpCollidable* const collidable = (hkpCollidable*)rayCast;  // src: GUESS (confidence: high) (the block of the ray collector used again: shape, transform, filter info)
        *(void**)collidable = shape;
        collidable->motion = transform;
        collidable->parent = nullptr;
        collidable->shapeKey = 0xffffffff;
        collidable->ownerOffset = 0;
        collidable->broadPhaseHandle.id = 0;
        *(unsigned short*)&collidable->broadPhaseHandle.type = 0x7f00;
        collidable->broadPhaseHandle.collisionFilterInfo = 0;
        collidable->broadPhaseHandle.objectQualityType = 0xff;
        hkpCollidable_BoundingVolumeData_ctor(&collidable->boundingVolumeData);
        collidable->allowedPenetrationDepth = kFloat_Neg1;
        collidable->broadPhaseHandle.ownerOffset = 0xdc;
        collidable->forceCollideOntoPpu = 8;
        collidable->shapeSizeOnSpu = 0;
        collidable->broadPhaseHandle.collisionFilterInfo = pickRay->collisionFilterInfo;
        struct {
            __m128 pos;
            float t0, t1;
        } castInput;  // src: GUESS (medium)
        char closestCollector[0x48];  // src: GUESS (medium)
        *(void**)closestCollector = vtbl_1419568f0;
        *(unsigned long long*)&((hkpClosestCdPointCollector*)closestCollector)->hitPoint.rootCollidableA = 0;
        *(unsigned*)&((hkpClosestCdPointCollector*)closestCollector)->hitPoint.contact.separatingNormal.w = 0x7f7fffee;
        *(unsigned*)&((hkpClosestCdPointCollector*)closestCollector)->earlyOutDistance = 0x7f7fffee;
        *(unsigned*)&castInput.t0 = 0x34000000;
        *(unsigned*)&castInput.t1 = 0x34000000;
        __m128 endPos = _mm_loadu_ps((float*)&pickRay->rayVector);  // src: GUESS (low)
        __m128 inRangeMask = _mm_cmple_ps(_mm_and_ps(_mm_sub_ps(endPos, kVec4_Zero_copy2), kMask_AllA_copy2), kVec4_0p001);  // src: GUESS (low)
        if ((_mm_movemask_ps(inRangeMask) & 7) == 7) {
            endPos = _mm_loadu_ps((float*)&pickRay->rayEnd);
        } else {
            endPos = _mm_add_ps(endPos, _mm_loadu_ps((float*)pickRay));
            _mm_storeu_ps((float*)&pickRay->rayEnd, endPos);
        }
        castInput.pos = endPos;
        bhkSerializable* bhkObj = (bhkSerializable*)self->parentCell->GetbhkWorld();  // src: GUESS (medium)
        Opaque_140868130_ahkWorld* ahkWorld = 0;  // src: GUESS (medium)
        if (bhkObj) ahkWorld = (Opaque_140868130_ahkWorld*)bhkObj->GetWorld2();
        hkGuard.Init((char*)ahkWorld);
        hkpWorld* hkWorld = bhkObj->GetWorld1();  // src: GUESS (medium)
        hkpWorld_LinearCast(hkWorld, rayCast, &castInput, closestCollector, closestCollector);
        if (*(void**)&((hkpClosestCdPointCollector*)closestCollector)->hitPoint.rootCollidableA) {
            hitObject = (NiNode*)(bhkUtilFunctions_GetNiAVObject(*(void**)&((hkpClosestCdPointCollector*)closestCollector)->hitPoint.rootCollidableB));  // src: GUESS (low)
            pickRay->hitDistance = *(unsigned*)&((hkpClosestCdPointCollector*)closestCollector)->hitPoint.contact.separatingNormal.w;
        }
    } else {
        self->GetDisplayFullName();
    }
    return hitObject;  // src: GUESS (low)
}
