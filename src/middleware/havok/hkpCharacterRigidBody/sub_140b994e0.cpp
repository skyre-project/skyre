// name: hkpCharacterRigidBody::GetGround  // src: COMMONLIB (vtable slot 0x5: virtual void GetGround(const hkArray<SupportInfo>& a_supportInfo, bool a_useDynamicBodyVelocities, hkpSurfaceInfo& a_ground) const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b994e0: TLS-timed "TtgetGround" trace record; accumulates per-element vec/float sums, normalises averages.
#include "types/ahkpCharacterRigidBody.h"
#include "types/hkpEntity.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b994e0_unk00: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140b994e0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char normal[0xC];           // 10  src: GUESS (medium)
    float distance;                        // 1C  src: GUESS (medium)
    char* body;                        // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140b994e0_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b994e0_a4 {
    unsigned char _pad_0[0x30];
    float distance;                        // 30  src: GUESS (medium)
    unsigned char isDynamic[0x4];           // 34  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b994e0_a4) == 0x38, "Struct_140b994e0_a4 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b994e0(ahkpCharacterRigidBody* self, clib::hkArray* contactPoints /* src: GUESS (medium) */, char usesFixedBodies /* src: GUESS (medium) */, __m128* surfaceInfo /* src: GUESS (medium) */) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = "TtgetGround";
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    long long offset = 0;
    surfaceInfo[2] = _mm_setzero_ps();
    surfaceInfo[1] = _mm_setzero_ps();
    *(int*)&((Struct_140b994e0_a4*)surfaceInfo)->distance = 0;
    *((char*)((Struct_140b994e0_a4*)surfaceInfo)->isDynamic) = 0;
    int pointCount = contactPoints->size;
    long long remaining = pointCount;
    if (pointCount > 0) {
        do {
            char* unk00 = (char*)contactPoints->data;
            surfaceInfo[1] = _mm_add_ps(*(__m128*)&((Struct_140b994e0_unk00*)((char*)unk00 + offset))->normal[0], surfaceInfo[1]);
            ((Struct_140b994e0_a4*)surfaceInfo)->distance = ((Struct_140b994e0_unk00*)((char*)unk00 + offset))->distance + ((Struct_140b994e0_a4*)surfaceInfo)->distance;
            hkpEntity* supportMotion = (hkpEntity*)((Struct_140b994e0_unk00*)((char*)unk00 + offset))->body;
            int unk160 = supportMotion->motion.type;
            if (unk160 != 4) {
                if (unk160 == 5)
                    goto LABEL_9;
                *((char*)((Struct_140b994e0_a4*)surfaceInfo)->isDynamic) = 1;
                if (!usesFixedBodies)
                    goto LABEL_9;
                supportMotion = (hkpEntity*)((Struct_140b994e0_unk00*)((char*)unk00 + offset))->body;
            }
            {
                __m128 leverArm = _mm_sub_ps(*(__m128*)(unk00 + offset), *(__m128*)&supportMotion->motion.motionState.sweptTransform.centerOfMass1);
                surfaceInfo[2] = _mm_add_ps(
                    _mm_add_ps(
                        _mm_sub_ps(
                            _mm_mul_ps(_mm_shuffle_ps(leverArm, leverArm, 0xD2), _mm_shuffle_ps(*(__m128*)&supportMotion->motion.angularVelocity, *(__m128*)&supportMotion->motion.angularVelocity, 0xC9)),
                            _mm_mul_ps(_mm_shuffle_ps(leverArm, leverArm, 0xC9), _mm_shuffle_ps(*(__m128*)&supportMotion->motion.angularVelocity, *(__m128*)&supportMotion->motion.angularVelocity, 0xD2))),
                        *(__m128*)&supportMotion->motion.linearVelocity),
                    surfaceInfo[2]);
            }
        LABEL_9:
            offset += 0x30;
            --remaining;
        } while (remaining);
    }
    __m128 summedNormal = surfaceInfo[1];
    __m128 normalSquares = _mm_mul_ps(summedNormal, summedNormal);
    float partialSum = _mm_cvtss_f32(_mm_shuffle_ps(normalSquares, normalSquares, 0x55)) + _mm_cvtss_f32(normalSquares);
    __m128 lengthSquared = _mm_shuffle_ps(normalSquares, normalSquares, 0xAA);
    lengthSquared = _mm_set_ss(_mm_cvtss_f32(lengthSquared) + partialSum);
    __m128 splatLength = _mm_shuffle_ps(lengthSquared, lengthSquared, 0);
    float x = _mm_cvtss_f32(splatLength);
    float r = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(x)));
    __m128 inverseLength = _mm_set_ss(0.5f * r * (3.0f - (x * r) * r));
    __m128 checkedInverse = _mm_andnot_ps(_mm_cmpeq_ss(splatLength, _mm_setzero_ps()), inverseLength);
    float inv = 1.0f / (float)pointCount;
    surfaceInfo[1] = _mm_mul_ps(_mm_shuffle_ps(checkedInverse, checkedInverse, 0), summedNormal);
    surfaceInfo[2] = _mm_mul_ps(_mm_set1_ps(inv), surfaceInfo[2]);
    bool zf = *((char*)((Struct_140b994e0_a4*)surfaceInfo)->isDynamic) == 0;
    float unk30 = inv * ((Struct_140b994e0_a4*)surfaceInfo)->distance;
    ((Struct_140b994e0_a4*)surfaceInfo)->distance = unk30;
    if (zf)
        ((Struct_140b994e0_a4*)surfaceInfo)->distance = unk30 - self->hardSupportDistance;
    else
        *(int*)&((Struct_140b994e0_a4*)surfaceInfo)->distance = 0x3C23D70A;
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)result->end;
    if ((unsigned long long)timerCommand < ((unsigned long long)result->capacityMinusPadding)) {
        timerCommand->name = (const char *)str_Et;
        unsigned long long t = __rdtsc();
        timerCommand->timeStamp = t;
        result->end = (char *)(unsigned long long)&timerCommand->next;
    }
    return result;
}
