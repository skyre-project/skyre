// name: hkpBreakableConstraintData::buildJacobianCallback  // src: LE_MAP (?buildJacobianCallback@hkpBreakableConstraintData@@UAEXABVhkpConstraintQueryIn@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140b76390: Havok breakable/malleable constraint impulse check and pivot interpolation
#include "types/ahkpBreakableConstraintData.h"
#include "types/Struct_140b760c0.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b76390_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b76390_a2 {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    void* unk38;                        // 38
    unsigned char _pad_40[0x30];
    void* unk70;                        // 70
    void* unk78;                        // 78
};
static_assert(sizeof(Struct_140b76390_a2) == 0x80, "Struct_140b76390_a2 layout");
}

struct hkpConstraintInstance;

extern "C" unsigned long long hkpBreakableConstraintData_setBroken(ahkpBreakableConstraintData* a1, hkpConstraintInstance* a2, char a3, float a4);  // 140b760c0
extern "C" __m128 DAT_14183dd50;
extern "C" float DAT_141b5be28;

namespace {
struct SolverResult {
    float impulse;
    int pad;
};
}  // namespace

extern "C" void sub_140b76390(ahkpBreakableConstraintData* a1, Struct_140b76390_a2* a2) {
    SolverResult* results = (SolverResult*)a2->unk78;
    int count = (a1->childNumSolverResults);
    s64 num = count;
    char* runtime = (char*)results + (a1->childRuntimeSize);

    if (*runtime == 0) {
        float sumSq = 0.0f;
        for (intptr_t i = 0; i < num; ++i) {
            float v = results[i].impulse;
            sumSq += v * v;
        }

        float threshold = (a1->solverResultLimit);
        if (sumSq > threshold * threshold) {
            float mag = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sumSq)));
            hkpBreakableConstraintData_setBroken(a1, (hkpConstraintInstance*)a2->unk70, 1, mag);
            if (((*(char*)&a1->revertBackVelocityOnBreak)) != 0) {
                __m128* bodyA = (__m128*)a2->unk30;
                __m128* bodyB = (__m128*)a2->unk38;
                float* rtFloats = (float*)runtime;

                float scale = (kFloat_1_copy10 / mag) * (a1->solverResultLimit);
                __m128 vScale = _mm_set_ps1(scale);

                __m128 z = _mm_setzero_ps();
                __m128 p0 = _mm_unpacklo_ps(
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[1]), _mm_load_ss(&rtFloats[3])),
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[2]), z));
                __m128 p1 = _mm_unpacklo_ps(
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[4]), _mm_load_ss(&rtFloats[6])),
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[5]), z));
                __m128 p2 = _mm_unpacklo_ps(
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[7]), _mm_load_ss(&rtFloats[9])),
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[8]), z));
                __m128 p3 = _mm_unpacklo_ps(
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[10]), _mm_load_ss(&rtFloats[12])),
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[11]), z));

                bodyA[1] = _mm_add_ps(_mm_mul_ps(p0, _mm_sub_ps(kVec4_1_copy2, vScale)), _mm_mul_ps(bodyA[1], vScale));
                bodyB[1] = _mm_add_ps(_mm_mul_ps(p1, _mm_sub_ps(kVec4_1_copy2, vScale)), _mm_mul_ps(vScale, bodyB[1]));
                bodyA[2] = _mm_add_ps(_mm_mul_ps(p2, _mm_sub_ps(kVec4_1_copy2, vScale)), _mm_mul_ps(vScale, bodyA[2]));
                bodyB[2] = _mm_add_ps(_mm_mul_ps(p3, _mm_sub_ps(kVec4_1_copy2, vScale)), _mm_mul_ps(bodyB[2], vScale));
            }
        }
    }

    for (intptr_t i = 0; i < num; ++i) {
        results[i].impulse = 0.0f;
    }
}
