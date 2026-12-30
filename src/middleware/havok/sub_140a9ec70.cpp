// name: hkaFootPlacementIkSolver::castFoot  // src: HAVOK_SDK (declared in hkaFootPlacementIkSolver.h; casts the foot segment through the ray cast interface and returns the projected foot and the ground normal)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a9ec70 -- Havok sphere/linear cast against a world query object (a2+0x68; vfunc +8 with a filter
// value when a2+0x90 is set, +0x10 otherwise). Casts the segment at a3 (and, when the end point a4 differs by
// more than 0.001, a second one from a4), derives the fraction of the closest hit and writes the hit point
// (*a5) and normal (*a6). Returns whether a hit was accepted.
#include "types/Struct_140a9ec70.h"
#include "types/Struct_140a9ddf0.h"
#include <emmintrin.h>

namespace {
// Struct_140a9ec70_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a9ec70_a1 {
    unsigned char _pad_0[0x40];
    unsigned char upAxis[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9ec70_a1) == 0x48, "Struct_140a9ec70_a1 layout");
}

namespace {
typedef const char* (*CastNoFilter)(void* obj, float* o0, void* x1, void* x2, float* t, void* out);
typedef const char* (*CastFilter)(void* obj, float* o0, void* x1, void* x2, unsigned filter, float* t, void* out);

inline float Sum3(__m128 v) {  // z + (y + x)
    return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v));
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140a9ec70(Struct_140a9ec70* self, Struct_140a9ddf0* input, __m128* footWS, __m128* footEndWS, __m128* projectedFootWSOut, __m128* groundNormalWSOut) {
    bool noFilter = input->unk90 == 0;
    unsigned bits = 0x7F7FFFEEu;
    float big = *(float*)&bits;
    float unk7C = self->unk7C;
    float castLength = self->unk80 + unk7C;
    __m128 heelOffset = _mm_set1_ps(unk7C);
    __m128 negatedRaiseHeight = _mm_set1_ps(-self->unk80);
    __m128 axis = *(__m128*)((Struct_140a9ec70_a1*)self)->upAxis;

    __m128 X1;  // rsp+0x40
    __m128 castEnd;  // rbp-0x79
    __m128 toeNormal;  // rbp-0x69
    __m128 heelHitInfo[11];  // rbp-0x59 (hit record)
    float toeProjection, toeDistance, toeFraction;
    float savedBig = big;

    castEnd = _mm_add_ps(_mm_mul_ps(axis, negatedRaiseHeight), *footWS);
    X1 = _mm_add_ps(_mm_mul_ps(heelOffset, axis), *footWS);
    void** q = (void**)input->unk68;
    const char* r;
    if (noFilter)
        r = (*(CastNoFilter*)((char*)*q + 0x10))(q, &toeDistance, &X1, &castEnd, &savedBig, heelHitInfo);
    else
        r = (*(CastFilter*)((char*)*q + 0x8))(q, &toeProjection, &X1, &castEnd, input->unk8C, &savedBig, heelHitInfo);
    __m128 toeStart = *footEndWS;
    bool heelWasHit = *r != 0;
    bool result = false;
    __m128 limitFraction = _mm_set_ss(big);
    __m128 diff = _mm_and_ps(_mm_sub_ps(toeStart, *footWS), _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));
    bool skip = (_mm_movemask_ps(_mm_cmple_ps(diff, _mm_set1_ps(0.001f))) & 7) == 7;
    if (!skip) {
        q = (void**)input->unk68;
        X1 = _mm_add_ps(_mm_mul_ps(axis, negatedRaiseHeight), toeStart);
        castEnd = _mm_add_ps(_mm_mul_ps(heelOffset, axis), toeStart);
        if (input->unk90 == 0)
            r = (*(CastNoFilter*)((char*)*q + 0x10))(q, &toeDistance, &castEnd, &X1, &toeFraction, &toeNormal);
        else
            r = (*(CastFilter*)((char*)*q + 0x8))(q, &toeProjection, &castEnd, &X1, input->unk8C, &toeFraction, &toeNormal);
        result = *r != 0;
    }
    if (!skip && result) {
        __m128 upAxis = axis;
        float slopeCosine = Sum3(_mm_mul_ps(upAxis, toeNormal));
        toeProjection = slopeCosine;
        if (slopeCosine > 0.0f) {
            __m128 ankleProducts = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(heelOffset, upAxis), *footWS), toeNormal);
            __m128 hitProducts = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(_mm_sub_ps(X1, castEnd), _mm_set1_ps(toeFraction)), castEnd), toeNormal);
            toeDistance = 0.0f - Sum3(hitProducts);
            toeProjection = Sum3(ankleProducts);
            float t = toeProjection + toeDistance;
            t = -t;
            limitFraction = _mm_set_ss(t / -(slopeCosine * castLength));
        } else {
            result = false;
        }
    }
    float chosenFraction;
    if (heelWasHit) {
        chosenFraction = savedBig;
        if (savedBig <= _mm_cvtss_f32(limitFraction)) {
            *groundNormalWSOut = heelHitInfo[0];
        } else {
            chosenFraction = _mm_cvtss_f32(limitFraction);
            *groundNormalWSOut = toeNormal;
        }
    } else if (result) {
        chosenFraction = _mm_cvtss_f32(limitFraction);
        *groundNormalWSOut = toeNormal;
    } else {
        return result;
    }
    chosenFraction = -((chosenFraction * castLength) - unk7C);
    *projectedFootWSOut = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(chosenFraction), axis), *footWS);
    return true;
}
