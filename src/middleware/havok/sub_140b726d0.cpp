// name: hkpCogWheelConstraintData::isValid  // src: HAVOK_SDK (vtable slot 0xa of hkpCogWheelConstraintData, declared by hkpConstraintData)
// sub_140b726d0: returns a2 after storing 1 if two sub_140aa4010 probes pass and both |-f| >= FLT_EPSILON checks hold, else 0
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" char* hkRotation_isOrthonormal(void* self, bool* out, float eps);  // 140aa4010
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5c730;
extern "C" float DAT_1417ed6c0;
extern "C" float DAT_141829400;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool* sub_140b726d0(__m128* rot /* src: GUESS (medium) */, bool* outOk /* src: GUESS (medium) */) {
    bool orthoA;
    bool orthoB;
    float* f = (float*)rot;
    if (*hkRotation_isOrthonormal(rot + 3, &orthoA, kFloat_0p001) && *hkRotation_isOrthonormal(rot + 7, &orthoB, kFloat_0p001)) {
        __m128 neg1 = _mm_xor_ps(_mm_load_ss(f + 0x2D), _mm_load_ss(&kMask_AllS_copy3));
        __m128 abs1 = _mm_and_ps(neg1, _mm_load_ss(&kMask_AllA));
        if (!(_mm_cvtss_f32(abs1) < kFloat_1p192093em7)) {
            __m128 neg2 = _mm_xor_ps(_mm_load_ss(f + 0x2E), _mm_load_ss(&kMask_AllS_copy3));
            __m128 abs2 = _mm_and_ps(neg2, _mm_load_ss(&kMask_AllA));
            if (!(_mm_cvtss_f32(abs2) < kFloat_1p192093em7)) {
                *outOk = 1;
                return outOk;
            }
        }
    }
    *outOk = 0;
    return outOk;
}
