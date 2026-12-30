// name: bhkCharacterController::SetPositionAndHeading  // src: GUESS (confidence: low) (computes heading octant from angle, moves phantom AABB via setAabb, stores new position at self+0x60)
// sub_14108ec00: updates actor/character controller transform and octant direction with scoped world locks
#include "types/hkpAabbPhantom.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct ahkpWorld;
namespace {
// Struct_14108ec00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108ec00_self {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    void* phantom;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    unsigned char aabbMin[0x10];          // 30  src: GUESS (medium)
    unsigned char aabbMax[0x10];          // 40  src: GUESS (medium)
    unsigned char centerOffset[0x10];          // 50  src: GUESS (medium)
    unsigned char lastPosition[0x10];          // 60  src: GUESS (medium)
    float thresh;                        // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
    char isDeactivated;                         // 78  src: GUESS (low)
    char useHalfThreshold;                         // 79  src: GUESS (low)
    unsigned char _pad_7A[0x6];
};
static_assert(sizeof(Struct_14108ec00_self) == 0x80, "Struct_14108ec00_self layout");
}

namespace {
// Struct_14108ec00_target3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108ec00_target3 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x138];
    unsigned int headingOctant;  // 140  src: GUESS (medium)
    unsigned char _pad_144[0x9D];
    char unk1E1;  // 1E1
    unsigned char _pad_1E2[0x6];
};
static_assert(sizeof(Struct_14108ec00_target3) == 0x1E8, "Struct_14108ec00_target3 layout");
}

extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40
extern "C" void hkQuaternion_setAxisAngle(float* out, const __m128* axis, float angle);  // 140aa46d0
extern "C" void hkVector4_setTransformedPos_a71c0(__m128* out, const __m128* xf, const __m128* vec);  // 140aa71c0
extern "C" void hkpAabbPhantom_setAabb(hkpAabbPhantom* obj, const __m128* posPair);  // 140b4ef10
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00

extern "C" char DAT_143337a08;
extern "C" float DAT_1420d23d0[];
extern "C" __m128 DAT_141865ba0;
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1417f4250;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1418bddf8;
extern "C" float DAT_141a856b8;

namespace {

// Read-lock RAII wrapper around the owner's lock at +0x430 (sub_14104fca0 / sub_14104fcc0).
struct ReadLockGuard {
    char* owner;  // src: GUESS (medium)
    int flag;  // src: GUESS (low)

    __forceinline ReadLockGuard(char* obj) : owner(obj), flag(0) {
        if (obj) {
            char* lock = *(char**)(obj + 0x430);  // src: GUESS (medium)
            if (lock) {
                bhkWorld_LockForRead(lock);
            }
        }
    }

    __forceinline ~ReadLockGuard() {
        if (owner) {
            char* lock = *(char**)(owner + 0x430);  // src: GUESS (medium)
            if (lock) {
                bhkWorld_UnlockForRead(lock);
            }
        }
    }
};

// Write-lock RAII wrapper around the owner's lock at +0x430 (sub_14104fce0 / sub_14104fd00).
struct WriteLockGuard {
    char* owner;  // src: GUESS (medium)
    int flag;  // src: GUESS (low)

    __forceinline WriteLockGuard(char* obj) : owner(obj), flag(1) {
        if (obj) {
            char* lock = *(char**)(obj + 0x430);  // src: GUESS (medium)
            if (lock) {
                bhkWorld_LockForWrite(lock);
            }
        }
    }

    __forceinline ~WriteLockGuard() {
        if (owner) {
            char* lock = *(char**)(owner + 0x430);  // src: GUESS (medium)
            if (lock) {
                bhkWorld_UnlockForWrite(lock);
            }
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14108ec00(Struct_14108ec00_self* self, const __m128* pos /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    // Global gate: bail out while the flag at DAT_143337a08 is set.
    if (g_SetNoAvoidance_Execute_flag != 0) {
        return;
    }

    unsigned int octant = 0;  // src: GUESS (medium)
    unsigned int tblIdx;  // src: GUESS (medium)
    if (flags & 1) {
        tblIdx = 3;
    } else {
        tblIdx = (flags & 2) ? 6 : 0;
    }
    if (flags & 8) {
        tblIdx += 2;
    } else if (flags & 4) {
        tblIdx += 1;
    }

    float angle = g_bhkCharacterController_SetPositionAndHeading_data[tblIdx] + ((const float*)pos)[3];  // src: GUESS (low)
    __m128 axis = kVec4_0_0_1_0;  // src: GUESS (medium)
    alignas(16) float quat[4];  // src: GUESS (medium)
    hkQuaternion_setAxisAngle(quat, &axis, -angle);

    __m128 xf[4];  // src: GUESS (medium)
    xf[3] = *pos;
    hkRotation_set((float*)xf, quat);

    __m128 disp;  // src: GUESS (medium)
    hkVector4_setTransformedPos_a71c0(&disp, xf, (const __m128*)&self->centerOffset);

    // Two candidate positions: offsets +0x30 and +0x40 shifted by disp.
    __m128 posPair[2];  // src: GUESS (medium)
    __m128 newPos = _mm_add_ps((*(__m128*)&self->aabbMin), disp);  // src: GUESS (medium)
    posPair[0] = newPos;
    posPair[1] = _mm_add_ps((*(__m128*)&self->aabbMax), disp);

    __m128 curPos;  // src: GUESS (medium)
    hkpAabbPhantom* target = (hkpAabbPhantom*)self->phantom;  // src: GUESS (medium) (the same pointer is handed to setAabb below)
    if (target) {
        ahkpWorld* lockOwner = (*(ahkpWorld * (**)(char*))((uintptr_t)self->unk00 + 0x140))((char*)self);  // src: GUESS (medium) (slot 0x28 = GetWorld, as bhkRigidBody's)
        ReadLockGuard guard((char*)lockOwner);
        curPos = *(__m128*)&target->aabb;
    } else {
        curPos = kVec4_Zero_copy2;
    }

    // Early out if the current position is already within tolerance of posPair[0] on x/y/z.
    __m128 diff = _mm_and_ps(_mm_sub_ps(curPos, posPair[0]), kMask_AllA_copy2);  // src: GUESS (medium)
    if ((_mm_movemask_ps(_mm_cmple_ps(diff, kVec4_0p001)) & 7) == 7) {
        return;
    }

    hkpAabbPhantom* target2 = (hkpAabbPhantom*)self->phantom;  // src: GUESS (medium)
    if (!target2) {
        return;
    }

    {
        ahkpWorld* lockOwner = (*(ahkpWorld * (**)(char*))((uintptr_t)self->unk00 + 0x140))((char*)self);  // src: GUESS (medium) (slot 0x28 = GetWorld)
        WriteLockGuard guard((char*)lockOwner);
        hkpAabbPhantom_setAabb(target2, posPair);
    }

    Struct_14108ec00_target3* target3 = (Struct_14108ec00_target3*)self->phantom;  // src: GUESS (medium)
    if (!target3) {
        return;
    }

    unsigned int oldOct = target3->headingOctant;  // src: GUESS (medium)
    float twoPi = kFloat_6p283185;  // src: GUESS (medium)
    if (angle > twoPi) {
        angle = fmodf(angle, twoPi);
    } else if (angle < 0.0f) {
        angle = fmodf(angle, twoPi) + twoPi;
    }

    unsigned int newOct = (unsigned int)(int)((angle + kFloat_0p3926991) * kFloat_1p273239);  // src: GUESS (medium)
    target3->headingOctant = newOct;
    if (newOct > 7) {
        target3->headingOctant = octant;
    } else {
        octant = newOct;
    }

    // Skip the position update if the octant is unchanged and the move is within threshold.
    if (oldOct == octant) {
        float thresh = self->thresh;  // src: GUESS (medium)
        if (self->useHalfThreshold != 0) {
            thresh *= 0.5f;
        }
        if (thresh > 0.0f) {
            __m128 d = _mm_sub_ps(*pos, (*(__m128*)&self->lastPosition));  // src: GUESS (medium)
            __m128 squaredDelta = _mm_mul_ps(d, d);  // src: GUESS (medium)
            __m128 partialSum = _mm_add_ss(_mm_shuffle_ps(squaredDelta, squaredDelta, 0x55), squaredDelta);  // src: GUESS (medium)
            __m128 distSq = _mm_add_ss(_mm_shuffle_ps(squaredDelta, squaredDelta, 0xAA), partialSum);  // src: GUESS (medium)
            __m128 distSqRow = _mm_shuffle_ps(distSq, distSq, 0x00);  // src: GUESS (medium)
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(distSqRow));  // src: GUESS (medium)
            if (dist <= thresh) {
                return;
            }
        }
    }

    (*(__m128*)&self->lastPosition) = *pos;
    if (self->isDeactivated == 0) {
        Struct_14108ec00_target3* t = (Struct_14108ec00_target3*)self->phantom;  // src: GUESS (medium)
        if (t->unk1E1 == 0) {
            (*(void (**)(char*))((uintptr_t)target3->unk00 + 0x78))((char*)target3);
        }
    }
}
