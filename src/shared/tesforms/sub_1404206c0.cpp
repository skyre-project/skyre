// name: RollSkillCheck  // src: GUESS (confidence: low) (clamped score from two u16 args compared against RNG roll, returns bool)
// sub_1404206c0: clamped float score from two u16 args compared against a 32-bit RNG roll; returns bool.
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1404206c0_rngState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404206c0_rngState;
extern "C" void* GetSharedRandomGenerator();  // 1401ea850: GetStaticRandomGenerator
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0: RNG::NextUInt
extern "C" char DAT_1420a7f70[];
extern "C" char DAT_1420a7f88[];
extern "C" char DAT_1420a7f40[];
extern "C" char DAT_1420a7f58[];
extern "C" char DAT_1420a7f28[];
extern "C" char DAT_1417f7cf0[];

extern "C" bool sub_1404206c0(unsigned short lhs /* src: GUESS (low) */, unsigned short rhs /* src: GUESS (low) */) {
    bool fallback = false;  // src: GUESS (medium) always false, returned in the else arm
    __m128 baseValue = _mm_cvtepi32_ps(_mm_cvtsi32_si128(*(int*)iKillCamLevelOffset));  // src: GUESS (low)
    __m128 scaled = _mm_mul_ss(_mm_cvtepi32_ps(_mm_cvtsi32_si128(lhs)),  // src: GUESS (low)
                               _mm_set_ss(*(float*)fKillCamLevelFactor));  // src: GUESS (low)
    __m128 score = _mm_max_ss(scaled, baseValue);  // src: GUESS (low)
    int delta = (int)lhs - (int)rhs;  // src: GUESS (medium)
    score = _mm_sub_ss(score, _mm_cvtepi32_ps(_mm_cvtsi32_si128(delta)));
    score = _mm_max_ss(score, _mm_setzero_ps());  // clamp to zero from below
    score = _mm_mul_ss(score, _mm_set_ss(*(float*)fKillCamLevelBias));
    score = _mm_min_ss(score, _mm_set_ss(*(float*)fKillCamLevelMaxBias));  // clamp from above
    score = _mm_add_ss(score, _mm_set_ss(*(float*)fKillCamBaseOdds));
    Opaque_1404206c0_rngState* rngState = (Opaque_1404206c0_rngState*)GetSharedRandomGenerator();  // GetStaticRandomGenerator; src: GUESS (medium)
    unsigned roll = BSRandom_UnsignedInt(rngState, 0xFFFFFFFFu);  // RNG::NextUInt; src: GUESS (medium)
    float threshold = (float)(long long)roll * *(float*)kFloat_2p328306em10;  // src: GUESS (medium)
    float scoreF = _mm_cvtss_f32(score);  // src: GUESS (medium)
    return (scoreF >= threshold) ? true : fallback;
}
