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
    void* bodyA;                        // 30  src: GUESS (low)
    void* bodyB;                        // 38  src: GUESS (low)
    unsigned char _pad_40[0x30];
    void* constraintInstance;                        // 70  src: GUESS (medium)
    void* results;                        // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_140b76390_a2) == 0x80, "Struct_140b76390_a2 layout");
}

struct hkpConstraintInstance;

extern "C" unsigned long long hkpBreakableConstraintData_setBroken(ahkpBreakableConstraintData* self, hkpConstraintInstance* instance, char broken, float currentForce);  // 140b760c0
extern "C" __m128 DAT_14183dd50;
extern "C" float DAT_141b5be28;

namespace {
struct SolverResult {
    float impulse;
    int pad;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140b76390(ahkpBreakableConstraintData* breakData /* src: GUESS (low) */, Struct_140b76390_a2* bodyPair /* src: GUESS (low) */) {
    SolverResult* results = (SolverResult*)bodyPair->results;
    int count = (breakData->childNumSolverResults);
    s64 num = count;
    char* runtime = (char*)results + (breakData->childRuntimeSize);

    if (*runtime == 0) {
        float sumSq = 0.0f;
        for (intptr_t i = 0; i < num; ++i) {
            float v = results[i].impulse;
            sumSq += v * v;
        }

        float threshold = (breakData->solverResultLimit);
        if (sumSq > threshold * threshold) {
            float mag = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sumSq)));
            hkpBreakableConstraintData_setBroken(breakData, (hkpConstraintInstance*)bodyPair->constraintInstance, 1, mag);
            if (((*(char*)&breakData->revertBackVelocityOnBreak)) != 0) {
                __m128* bodyA = (__m128*)bodyPair->bodyA;
                __m128* bodyB = (__m128*)bodyPair->bodyB;
                float* rtFloats = (float*)runtime;

                float scale = (kFloat_1_copy10 / mag) * (breakData->solverResultLimit);
                __m128 vScale = _mm_set_ps1(scale);

                __m128 z = _mm_setzero_ps();
                __m128 packedA = _mm_unpacklo_ps(
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[1]), _mm_load_ss(&rtFloats[3])),
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[2]), z));
                __m128 packedB = _mm_unpacklo_ps(
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[4]), _mm_load_ss(&rtFloats[6])),
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[5]), z));
                __m128 packedC = _mm_unpacklo_ps(
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[7]), _mm_load_ss(&rtFloats[9])),
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[8]), z));
                __m128 packedD = _mm_unpacklo_ps(
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[10]), _mm_load_ss(&rtFloats[12])),
                    _mm_unpacklo_ps(_mm_load_ss(&rtFloats[11]), z));

                bodyA[1] = _mm_add_ps(_mm_mul_ps(packedA, _mm_sub_ps(kVec4_1_copy2, vScale)), _mm_mul_ps(bodyA[1], vScale));
                bodyB[1] = _mm_add_ps(_mm_mul_ps(packedB, _mm_sub_ps(kVec4_1_copy2, vScale)), _mm_mul_ps(vScale, bodyB[1]));
                bodyA[2] = _mm_add_ps(_mm_mul_ps(packedC, _mm_sub_ps(kVec4_1_copy2, vScale)), _mm_mul_ps(vScale, bodyA[2]));
                bodyB[2] = _mm_add_ps(_mm_mul_ps(packedD, _mm_sub_ps(kVec4_1_copy2, vScale)), _mm_mul_ps(bodyB[2], vScale));
            }
        }
    }

    for (intptr_t i = 0; i < num; ++i) {
        results[i].impulse = 0.0f;
    }
}
