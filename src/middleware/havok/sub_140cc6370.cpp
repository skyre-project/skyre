// name: hkGskPenetration_GetFarthestVertex  // src: GUESS (confidence: medium) (the support points in a direction and against it, and the one that is farther)
// sub_140cc6370: bidirectional support evaluation and dot-product comparison
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_141864da0;
extern "C" long long GetSupportingVertex_c6280(void* pair, __m128* direction, __m128* result);  // 140cc6280

namespace {
struct alignas(16) SupportOut {
    __m128 v[3];
    uint64_t q;
};
}

struct Opaque_140cc6370_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140cc6370(Opaque_140cc6370_a1* pair /* src: GUESS (medium) */, __m128* direction /* src: GUESS (medium) */, __m128* point /* src: GUESS (low) */, __m128* supportOut /* src: GUESS (medium) */, float* distance /* src: GUESS (low) */) {
    __m128 negDir = _mm_xor_ps(*direction, kMask_AllS);
    SupportOut posOut;

    GetSupportingVertex_c6280(pair, direction, posOut.v);
    GetSupportingVertex_c6280(pair, &negDir, supportOut);

    __m128 dPos = _mm_mul_ps(_mm_sub_ps(posOut.v[0], *point), *direction);
    __m128 dNeg = _mm_mul_ps(_mm_sub_ps(*supportOut, *point), negDir);

    __m128 sumPos = _mm_add_ss(_mm_shuffle_ps(dPos, dPos, 0xAA), _mm_add_ss(_mm_shuffle_ps(dPos, dPos, 0x55), dPos));
    __m128 sumNeg = _mm_add_ss(_mm_shuffle_ps(dNeg, dNeg, 0xAA), _mm_add_ss(_mm_shuffle_ps(dNeg, dNeg, 0x55), dNeg));

    __m128 bPos = _mm_shuffle_ps(sumPos, sumPos, 0);
    __m128 bNeg = _mm_shuffle_ps(sumNeg, sumNeg, 0);
    __m128 diff = _mm_sub_ps(bPos, bNeg);

    float outVal;
    if (((_mm_movemask_ps(_mm_shuffle_ps(diff, diff, 0)) ^ 0xFF) & 1) != 0) {
        supportOut[0] = posOut.v[0];
        supportOut[1] = posOut.v[1];
        supportOut[2] = posOut.v[2];
        *(uint64_t*)(supportOut + 3) = posOut.q;
        outVal = _mm_cvtss_f32(bPos);
    } else {
        outVal = _mm_cvtss_f32(bNeg);
    }
    *distance = outVal;
}
