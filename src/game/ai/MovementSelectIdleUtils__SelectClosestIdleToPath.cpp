// MovementSelectIdleUtils__SelectClosestIdleToPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementSelectIdleUtils__SelectClosestIdleToPath.h
#include "types/Struct_141235c30.h"
#include "types/MovementSelectIdleUtils__SelectClosestIdleToPath.h"
#include <stdint.h>
#include <math.h>
#include <intrin.h>
#include "types/IMovementState.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/IMovementSelectIdle.h"
#include "global_names.h"  // global names

namespace {
// Struct_141235c30_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141235c30_base {
    unsigned char _pad_0[0x4];
    float translationY;                        // 04  src: GUESS (medium)
    float translationZ;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141235c30_base2: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_141235c30_base2 {
    unsigned char _pad_0[0x4];
    float translationY;                        // 04  src: GUESS (medium)
    float translationZ;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x18];
    float velocityX;                        // 24  src: GUESS (low)
    float velocityY;                        // 28  src: GUESS (low)
    float velocityZ;                        // 2C  src: GUESS (low)
};
}
struct NiTransform;

// Opaque_141235c30_itemPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141235c30_itemPtr;
extern "C" float NiPoint3_GetZAngleFromVector(void* v);  // 140edbdc0
extern "C" void IMovementState_GetTransform(void* self, NiTransform* a2);  // 1411d66f0
extern "C" bool MovementUtils_ComputeSpeedForSlowDownDistance(float a1, float a2, float a3, void* a4, void* a5);  // 14120f140
extern "C" float DAT_1420d4398;
extern "C" float DAT_1420d4ac0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};

struct Transform {
    float m[9];
    Vec3 pos;
    float scale;
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141abe198[];

// sub_141235c30  name: MovementSelectIdleUtils::SelectClosestIdleToPath::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of ISelectIdleFilter; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141235c30: selects best entry index from an array of 0x68-byte items based on transform, angle, and distance checks
unsigned int MovementSelectIdleUtils__SelectClosestIdleToPath::SelectBestIdle(Struct_141235c30* itemList /* src: GUESS (medium) */) {
    SKD_FN(141235c30);
    unsigned int fltMaxBits = 0x7F7FFFFF;
    float bestDistSq = *(float*)&fltMaxBits;
    unsigned int bestIdx = 0xFFFFFFFF;

    Transform xf;
    xf.pos.x = 0.0f;
    xf.pos.y = 0.0f;
    xf.pos.z = 0.0f;
    IMovementState_GetTransform(this->state, (NiTransform*)&xf);

    IMovementState* obj8 = this->state;
    Vec3 rot = {0.0f, 0.0f, 0.0f};
    ((void (*)(void*, Vec3*))(*(IMovementState_vtbl**)obj8)->DoGetEulerAngles)(obj8, &rot);

    unsigned int count = itemList->unk18;
    for (unsigned int i = 0; i < count; ++i) {
        IMovementQueryPathFollowing* obj10 = this->pathFollowingInterface;
        size_t offset = (size_t)i * 0x68;
        char* base = (char*)itemList->entries;
        float vx = *(float*)(base + offset + 0x0);
        float vy = ((Struct_141235c30_base*)((char*)base + offset))->translationY;
        float vz = ((Struct_141235c30_base*)((char*)base + offset))->translationZ;

        Vec3 outPos = {0.0f, 0.0f, 0.0f};
        Vec3 outNorm = {0.0f, 0.0f, 0.0f};
        float hitParam = 0.0f;

        Vec3 worldPos;
        float scale = xf.scale;
        worldPos.y = xf.pos.y + ((vx * xf.m[3] + vy * xf.m[4] + vz * xf.m[5]) * scale);
        worldPos.z = xf.pos.z + ((vx * xf.m[6] + vy * xf.m[7] + vz * xf.m[8]) * scale);
        worldPos.x = ((vx * xf.m[0] + vy * xf.m[1] + vz * xf.m[2]) * scale) + xf.pos.x;

        if (((bool (*)(void*, Vec3*, float*, Vec3*, Vec3*))(*(IMovementQueryPathFollowing_vtbl**)obj10)->FindClosestPointOnPath)(
                obj10, &worldPos, &hitParam, &outPos, &outNorm)) {
            float diff[3];
            diff[0] = outPos.x - xf.pos.x;
            diff[1] = outPos.y - xf.pos.y;
            diff[2] = outPos.z - xf.pos.z;

            float angle = NiPoint3_GetZAngleFromVector(diff) - rot.z;
            if (angle > 3.1415927f) {
                angle = fmodf(angle - -3.1415927f, 6.2831855f) - 3.1415927f;
            } else if (angle < -3.1415927f) {
                angle = fmodf(angle - -3.1415927f, 6.2831855f) + 3.1415927f;
            }

            IMovementSelectIdle* obj18 = this->selectIdle;
            Opaque_141235c30_itemPtr* itemPtr = (Opaque_141235c30_itemPtr*)((char*)itemList->entries + offset);
            Vec3 checkVec;
            checkVec.x = NiPoint3_ZERO;
            checkVec.y = g_HighProcessData_ctor_float;
            checkVec.z = g_HighProcessData_ctor_float_2;

            if (((bool (*)(void*, char*, Vec3*))(*(IMovementSelectIdle_vtbl**)obj18)->GetAnimationAverageRotationSpeed)(obj18, (char*)itemPtr, &checkVec)) {
                if (checkVec.z * angle >= 0.0f) {
                    char* base2 = (char*)itemList->entries;
                    float localX = *(float*)(base2 + offset + 0x0);
                    float localY = ((Struct_141235c30_base2*)((char*)base2 + offset))->translationY;
                    float localZ = ((Struct_141235c30_base2*)((char*)base2 + offset))->translationZ;
                    float animX = ((Struct_141235c30_base2*)((char*)base2 + offset))->velocityX;
                    float animY = ((Struct_141235c30_base2*)((char*)base2 + offset))->velocityY;
                    float animZ = ((Struct_141235c30_base2*)((char*)base2 + offset))->velocityZ;

                    float outVal1 = 0.0f;
                    unsigned int maxBits2 = 0x7F7FFFFF;
                    float outDist = *(float*)&maxBits2;

                    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((localX * localX + localY * localY) + localZ * localZ)));
                    MovementUtils_ComputeSpeedForSlowDownDistance(this->deceleration, this->unk24 - len, this->unk28, &outVal1, &outDist);

                    float factor = 1.0f - fTweeningMaxPercentSpeedDelta_Pathfinding;
                    if (outDist * outDist > (((animX * animX + animY * animY) + animZ * animZ) * factor) * factor) {
                        IMovementQueryPathFollowing* obj10_2 = this->pathFollowingInterface;
                        float limitVal = 0.0f;
                        ((void (*)(void*, float, float*))(*(IMovementQueryPathFollowing_vtbl**)obj10_2)->GetDistanceToParameter)(obj10_2, hitParam, &limitVal);

                        if (limitVal < fPathToAnimLengthMaxMultiplier_Pathfinding * len) {
                            float dx = outPos.x - worldPos.x;
                            float dy = outPos.y - worldPos.y;
                            float distSq = dy * dy + dx * dx;
                            if (distSq < bestDistSq) {
                                bestDistSq = distSq;
                                bestIdx = i;
                            }
                        }
                    }
                }
            }
        }
    }

    return bestIdx;
}

// sub_1412360d0  name: MovementSelectIdleUtils::SelectClosestIdleToPath::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of ISelectIdleFilter; the LE vtable of the class has the same number of slots and this function there)
// sub_1412360d0: ISelectIdleFilter scalar deleting destructor (vtable store, optional free of 0x30 bytes, return this)
MovementSelectIdleUtils__SelectClosestIdleToPath* MovementSelectIdleUtils__SelectClosestIdleToPath::Destruct_1412360d0(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1412360d0);
    *(void**)this = ISelectIdleFilter_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}
