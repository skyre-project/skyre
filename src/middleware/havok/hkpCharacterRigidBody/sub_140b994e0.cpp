// name: hkpCharacterRigidBody::GetGround  // src: COMMONLIB (vtable slot 0x5: virtual void GetGround(const hkArray<SupportInfo>& a_supportInfo, bool a_useDynamicBodyVelocities, hkpSurfaceInfo& a_ground) const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b994e0: TLS-timed "TtgetGround" trace record; accumulates per-element vec/float sums, normalises averages.
#include "types/ahkpCharacterRigidBody.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b994e0_unk00: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140b994e0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0xC];           // 10
    float unk1C;                        // 1C
    char* unk20;                        // 20
};
}

namespace {
// Struct_140b994e0_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b994e0_a4 {
    unsigned char _pad_0[0x30];
    float unk30;                        // 30
    unsigned char unk34[0x4];           // 34  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b994e0_a4) == 0x38, "Struct_140b994e0_a4 layout");
}

namespace {
// Struct_140b994e0_v14: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b994e0_v14 {
    unsigned char _pad_0[0x160];
    unsigned char unk160;  // 160
    unsigned char _pad_161[0x5F];
    unsigned char unk1C0[0x70];         // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk230[0x10];         // 230  src: SHAPE (embedded object: address only)
    unsigned char unk240[0x8];          // 240  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b994e0_v14) == 0x248, "Struct_140b994e0_v14 layout");
}

namespace {
// Struct_140b994e0_v31: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b994e0_v31 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b994e0_v31) == 0x18, "Struct_140b994e0_v31 layout");
}

namespace {
// Struct_140b994e0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b994e0_v8 {
    char* unk00;                        // 00
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b994e0_v8) == 0x18, "Struct_140b994e0_v8 layout");
}

namespace {
// Struct_140b994e0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b994e0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b994e0_Value) == 0x20, "Struct_140b994e0_Value layout");
}

namespace {
// Struct_140b994e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b994e0_a2 {
    void* unk00;                        // 00
    int pointCount;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b994e0_a2) == 0x10, "Struct_140b994e0_a2 layout");
}

namespace {
// Struct_140b994e0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b994e0_result {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b994e0_result) == 0x20, "Struct_140b994e0_result layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b994e0(ahkpCharacterRigidBody* self, Struct_140b994e0_a2* contactPoints /* src: GUESS (medium) */, char usesFixedBodies /* src: GUESS (medium) */, __m128* surfaceInfo /* src: GUESS (medium) */) {
    Struct_140b994e0_Value* Value = (Struct_140b994e0_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b994e0_v8* unk08 = (Struct_140b994e0_v8*)Value->unk08;
    if ((unsigned long long)unk08 < Value->unk18) {
        unk08->unk00 = "TtgetGround";
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->unk08 = (unsigned long long)&unk08->unk10;
    }
    long long offset = 0;
    surfaceInfo[2] = _mm_setzero_ps();
    surfaceInfo[1] = _mm_setzero_ps();
    *(int*)&((Struct_140b994e0_a4*)surfaceInfo)->unk30 = 0;
    *((char*)((Struct_140b994e0_a4*)surfaceInfo)->unk34) = 0;
    int pointCount = contactPoints->pointCount;
    long long remaining = pointCount;
    if (pointCount > 0) {
        do {
            char* unk00 = (char*)contactPoints->unk00;
            surfaceInfo[1] = _mm_add_ps(*(__m128*)&((Struct_140b994e0_unk00*)((char*)unk00 + offset))->unk10[0], surfaceInfo[1]);
            ((Struct_140b994e0_a4*)surfaceInfo)->unk30 = ((Struct_140b994e0_unk00*)((char*)unk00 + offset))->unk1C + ((Struct_140b994e0_a4*)surfaceInfo)->unk30;
            Struct_140b994e0_v14* supportMotion = (Struct_140b994e0_v14*)((Struct_140b994e0_unk00*)((char*)unk00 + offset))->unk20;
            int unk160 = supportMotion->unk160;
            if (unk160 != 4) {
                if (unk160 == 5)
                    goto LABEL_9;
                *((char*)((Struct_140b994e0_a4*)surfaceInfo)->unk34) = 1;
                if (!usesFixedBodies)
                    goto LABEL_9;
                supportMotion = (Struct_140b994e0_v14*)((Struct_140b994e0_unk00*)((char*)unk00 + offset))->unk20;
            }
            {
                __m128 leverArm = _mm_sub_ps(*(__m128*)(unk00 + offset), *(__m128*)supportMotion->unk1C0);
                surfaceInfo[2] = _mm_add_ps(
                    _mm_add_ps(
                        _mm_sub_ps(
                            _mm_mul_ps(_mm_shuffle_ps(leverArm, leverArm, 0xD2), _mm_shuffle_ps(*(__m128*)supportMotion->unk240, *(__m128*)supportMotion->unk240, 0xC9)),
                            _mm_mul_ps(_mm_shuffle_ps(leverArm, leverArm, 0xC9), _mm_shuffle_ps(*(__m128*)supportMotion->unk240, *(__m128*)supportMotion->unk240, 0xD2))),
                        *(__m128*)supportMotion->unk230),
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
    bool zf = *((char*)((Struct_140b994e0_a4*)surfaceInfo)->unk34) == 0;
    float unk30 = inv * ((Struct_140b994e0_a4*)surfaceInfo)->unk30;
    ((Struct_140b994e0_a4*)surfaceInfo)->unk30 = unk30;
    if (zf)
        ((Struct_140b994e0_a4*)surfaceInfo)->unk30 = unk30 - self->hardSupportDistance;
    else
        *(int*)&((Struct_140b994e0_a4*)surfaceInfo)->unk30 = 0x3C23D70A;
    Struct_140b994e0_result* result = (Struct_140b994e0_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b994e0_v31* timerCommand = (Struct_140b994e0_v31*)result->timerCommand;
    if ((unsigned long long)timerCommand < result->unk18) {
        timerCommand->unk00 = str_Et;
        unsigned long long t = __rdtsc();
        timerCommand->unk08 = t;
        result->timerCommand = (unsigned long long)&timerCommand->unk10;
    }
    return result;
}
