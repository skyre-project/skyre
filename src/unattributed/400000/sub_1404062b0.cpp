// name: TrapTargetEntry::CalculateTrapPositionAndVelocity  // src: LE_MAP (?CalculateTrapPositionAndVelocity@TrapTargetEntry@@ABEXPAVZoneEntry@@AAVhkVector4@@1@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_1404062b0: target velocity / position pair for a handle (+0x20): from the rigid body (+0x230 / +0x1a0, minus the component along the actor velocity) or from the reference position scaled to Havok units (asm-checked; retail uses unaligned loads / stores throughout).
#include "types/bhkCharacterController.h"
#include "types/TargetEntry.h"
#include "types/TrapEntry.h"
#include "types/Struct_1404060e0.h"
#include "types/Struct_140405eb0.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404062b0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404062b0_v11 {
    unsigned char _pad_0[0x1A0];
    float contactPosition;  // 1A0  src: GUESS (medium)
    unsigned char _pad_1A4[0x8C];
    float contactVelocity;  // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404062b0_v11) == 0x234, "Struct_1404062b0_v11 layout");
}

namespace {
// Struct_1404062b0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404062b0_unk10 {
    unsigned char _pad_0[0x30];
    float position;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1404062b0_unk10) == 0x34, "Struct_1404062b0_unk10 layout");
}

namespace {
// Struct_1404062b0_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404062b0_v9 {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404062b0_v9) == 0x60, "Struct_1404062b0_v9 layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" char* Actor_GetCharController(char* a);  // 140675310
extern "C" float Actor_GetHeight(Actor* self);  // 140685a30

extern "C" float DAT_1417f423c;
extern "C" float DAT_1417fde5c;
extern "C" __m128 DAT_141829450;
extern "C" float DAT_141b5be14;

namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard(unsigned* h) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &p);
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1404062b0(TargetEntry* targetEntry /* src: GUESS (low) */, TrapEntry* trapEntry /* src: GUESS (low) */, __m128* arkVelocity /* name src: FO4_PDB */, __m128* arkPosition /* name src: FO4_PDB */) {
    _mm_storeu_ps((float*)arkVelocity, _mm_setzero_ps());
    _mm_storeu_ps((float*)arkPosition, _mm_setzero_ps());

    unsigned h = targetEntry->targetHandle;
    RefGuard guard(&h);
    Struct_1404062b0_v9* targetObj = (Struct_1404062b0_v9*)guard.p;
    if (!targetObj)
        return;

    Struct_1404060e0* collidableRec = ((Struct_1404060e0*)trapEntry->collidable);
    Struct_1404062b0_v11* hitRec = nullptr;
    if (collidableRec->unk28 == 1 && (hitRec = (Struct_1404062b0_v11*)((char*)collidableRec + (intptr_t)(signed char)(char)collidableRec->unk20)) != nullptr) {
        if (((char)targetEntry->isHitProcessed & 1) == 0) {
            _mm_storeu_ps((float*)arkVelocity, _mm_loadu_ps((const float*)&targetEntry->hitVelocity));
            _mm_storeu_ps((float*)arkPosition, _mm_loadu_ps((const float*)&targetEntry->hitPosition));
            return;
        }
        _mm_storeu_ps((float*)arkVelocity, _mm_loadu_ps(&hitRec->contactVelocity));
        _mm_storeu_ps((float*)arkPosition, _mm_loadu_ps(&hitRec->contactPosition));
        char* actorObj = (((char*)targetObj)[0x1a] == 0x3e) ? (char*)targetObj : nullptr;
        if (!actorObj)
            return;
        bhkCharacterController* controllerPtr = (bhkCharacterController*)Actor_GetCharController(actorObj);
        if (!controllerPtr)
            return;

        __m128 velocityVec = _mm_loadu_ps((float*)arkVelocity);
        __m128 controllerVel = _mm_loadu_ps((const float*)&controllerPtr->outVelocity);
        __m128 laneX = controllerVel;
        __m128 vecLanes = _mm_shuffle_ps(controllerVel, controllerVel, 0x55);
        __m128 laneZ = _mm_shuffle_ps(controllerVel, controllerVel, 0xaa);

        volatile float s_x = _mm_cvtss_f32(laneX);
        float velScale = kFloat_69p99125;
        float unitScale = kFloat_0p0142875;
        float vx = (s_x * velScale) * unitScale;

        volatile float s_y = _mm_cvtss_f32(vecLanes);
        float vy = (s_y * velScale) * unitScale;

        volatile float s_z = _mm_cvtss_f32(laneZ);
        float vz = (s_z * velScale) * unitScale;

        alignas(16) float v32_arr[4];
        v32_arr[0] = vx;
        v32_arr[1] = vy;
        v32_arr[2] = vz;
        v32_arr[3] = 0.0f;
        __m128 velWorld = _mm_load_ps(v32_arr);

        __m128 velSq = _mm_mul_ps(velocityVec, velocityVec);
        __m128 velSqPair = _mm_add_ss(_mm_shuffle_ps(velSq, velSq, 0x55), velSq);
        __m128 velSqAll = _mm_add_ss(_mm_shuffle_ps(velSq, velSq, 0xaa), velSqPair);
        __m128 velLenSq = _mm_shuffle_ps(velSqAll, velSqAll, 0);
        volatile float len_sq = _mm_cvtss_f32(velLenSq);

        if (_mm_comile_ss(velLenSq, _mm_setzero_ps())) {
            _mm_storeu_ps((float*)arkVelocity, _mm_mul_ps(velWorld, kVec4_Neg1));
        } else {
            __m128 dotVec = _mm_mul_ps(velWorld, velocityVec);
            __m128 dotPair = _mm_add_ss(_mm_shuffle_ps(dotVec, dotVec, 0x55), dotVec);
            __m128 dotAll = _mm_add_ss(_mm_shuffle_ps(dotVec, dotVec, 0xaa), dotPair);
            __m128 projScale = _mm_div_ps(_mm_shuffle_ps(dotAll, dotAll, 0), velLenSq);
            __m128 proj = _mm_mul_ps(velocityVec, _mm_shuffle_ps(projScale, projScale, 0));
            _mm_storeu_ps((float*)arkVelocity, _mm_sub_ps(velocityVec, proj));
        }
    } else {
        __m128 hitPosVec;
        if (((char)targetEntry->isHitProcessed & 1) == 0) {
            hitPosVec = _mm_loadu_ps((const float*)&targetEntry->hitPosition);
        } else {
            hitPosVec = _mm_loadu_ps(&((Struct_1404062b0_unk10*)collidableRec->unk10)->position);
        }
        _mm_storeu_ps((float*)arkPosition, hitPosVec);

        float scale = kFloat_0p0142875;
        float* a3_f = (float*)arkVelocity;
        a3_f[0] = targetObj->positionX * scale;
        a3_f[1] = targetObj->positionY * scale;
        float z_val = targetObj->positionZ * scale;
        ((int*)arkVelocity)[3] = 0;

        __m128 tmp = _mm_shuffle_ps(_mm_loadu_ps((float*)arkVelocity), _mm_loadu_ps((float*)arkVelocity), 0xd2);
        tmp = _mm_move_ss(tmp, _mm_set_ss(z_val));
        tmp = _mm_shuffle_ps(tmp, tmp, 0xc9);
        _mm_storeu_ps((float*)arkVelocity, tmp);
        _mm_storeu_ps((float*)arkVelocity, _mm_sub_ps(tmp, _mm_loadu_ps((float*)arkPosition)));

        Actor* actorRefSecond = (Actor*)((((char*)targetObj)[0x1a] == 0x3e) ? (char*)targetObj : nullptr);
        if (!actorRefSecond)
            return;

        bhkCharacterController* charCtrlSecond = (bhkCharacterController*)Actor_GetCharController((char*)actorRefSecond);
        if (charCtrlSecond) {
            __m128 outVecSecond = _mm_loadu_ps((const float*)&charCtrlSecond->outVelocity);
            __m128 vecLanes = outVecSecond;
            __m128 laneY = _mm_shuffle_ps(outVecSecond, outVecSecond, 0x55);
            __m128 laneX = _mm_shuffle_ps(outVecSecond, outVecSecond, 0xaa);

            volatile float s_x2 = _mm_cvtss_f32(vecLanes);
            float velScale = kFloat_69p99125;
            float rx = (s_x2 * velScale) * scale;

            volatile float s_y2 = _mm_cvtss_f32(laneY);
            a3_f[1] = (s_y2 * velScale) * scale;

            volatile float s_z2 = _mm_cvtss_f32(laneX);
            a3_f[2] = (s_z2 * velScale) * scale;
            ((int*)arkVelocity)[3] = 0;

            __m128 xformVec = _mm_move_ss(_mm_loadu_ps((float*)arkVelocity), _mm_set_ss(rx));
            _mm_storeu_ps((float*)arkVelocity, _mm_mul_ps(xformVec, kVec4_Neg1));
        } else {
            float h_val = Actor_GetHeight(actorRefSecond);
            a3_f[2] = ((h_val * kFloat_0p5_copy3) * scale) + a3_f[2];
        }
    }
}
