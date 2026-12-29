// BSTweenerModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTweenerModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTweenerModifier.cpp.
#include "types/BSTweenerModifier.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be14;
extern "C" hkbNode* hkbNode_ctor(hkbNode* self, const hkbNode* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_141a04ec8[];

// sub_140bbc2e0  name: QuaternionNlerp  // src: GUESS (confidence: medium) (blends two quaternions with shortest-path sign flip, then normalizes via rsqrt; no slerp term)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bbc2e0: quaternion nlerp with shortest-path check and rsqrt normalization
void BSTweenerModifier::QuaternionNlerp(void* quatA__p, void* quatB__p, float blend /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(140bbc2e0);
    const __m128* quatA /* src: GUESS (medium) */ = (const __m128*)quatA__p;
    const __m128* quatB /* src: GUESS (medium) */ = (const __m128*)quatB__p;
    __m128* out /* src: GUESS (medium) */ = (__m128*)out__p;
    (void)((void*)this);
    __m128 firstQuat = *quatA;
    __m128 one = _mm_load_ss(&kFloat_1_copy10);
    __m128 sign = one;
    __m128 secondQuat = *quatB;

    __m128 prod = _mm_mul_ps(secondQuat, firstQuat);
    __m128 zero = _mm_setzero_ps();
    __m128 sum1 = _mm_add_ps(_mm_shuffle_ps(prod, prod, 0x4E), prod);
    __m128 dotVec = _mm_add_ps(_mm_shuffle_ps(sum1, sum1, 0xB1), sum1);

    // spill through memory so the sign test sees the stored value
    volatile float dotSpill;
    _mm_store_ss((float*)&dotSpill, dotVec);
    __m128 dotReload = _mm_load_ss((const float*)&dotSpill);
    if (_mm_comilt_ss(dotReload, zero)) {
        sign = _mm_load_ss(&kFloat_Neg1);
    }

    __m128 t = _mm_set_ss(blend);
    __m128 weightFirst = _mm_sub_ss(one, t);
    __m128 weightSecond = _mm_mul_ss(sign, t);

    __m128 term1 = _mm_mul_ps(_mm_shuffle_ps(weightFirst, weightFirst, 0x00), firstQuat);
    __m128 term2 = _mm_mul_ps(_mm_shuffle_ps(weightSecond, weightSecond, 0x00), secondQuat);
    __m128 blended = _mm_add_ps(term2, term1);

    __m128 sq = _mm_mul_ps(blended, blended);
    __m128 sqSum1 = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4E), sq);
    __m128 sqSum2 = _mm_add_ps(_mm_shuffle_ps(sqSum1, sqSum1, 0xB1), sqSum1);
    __m128 lenSq = _mm_shuffle_ps(sqSum2, sqSum2, 0x00);

    __m128 rsqrtLen = _mm_rsqrt_ss(lenSq);
    __m128 isZero = _mm_cmpeq_ss(lenSq, zero);

    __m128 three = _mm_load_ss(&kFloat_3_copy2);
    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);

    __m128 xr = _mm_mul_ss(lenSq, rsqrtLen);
    __m128 half_r = _mm_mul_ss(half, rsqrtLen);
    __m128 xrr = _mm_mul_ss(xr, rsqrtLen);
    __m128 diff = _mm_sub_ss(three, xrr);
    __m128 invLen = _mm_mul_ss(half_r, diff);

    // zero-length guard: keep invLen only when lenSq is nonzero
    __m128 masked = _mm_andnot_ps(isZero, invLen);
    __m128 scale = _mm_shuffle_ps(masked, masked, 0x00);
    __m128 norm = _mm_mul_ps(blended, scale);

    __m128 normLaneW = _mm_shuffle_ps(norm, norm, 0xFF);
    __m128 normLaneZ = _mm_shuffle_ps(norm, norm, 0xAA);
    __m128 normLaneY = _mm_shuffle_ps(norm, norm, 0x55);
    __m128 pairLowXZ = _mm_unpacklo_ps(norm, normLaneZ);
    __m128 pairLowYW = _mm_unpacklo_ps(normLaneY, normLaneW);
    *out = _mm_unpacklo_ps(pairLowXZ, pairLowYW);
}

// sub_140bbc410  name: BSTweenerModifier::BSTweenerModifier  // src: LE_MAP (??0BSTweenerModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSTweenerModifier,hkbModifier)
// copy-constructs BSTweenerModifier from src (base hkbModifier copy, field copies, vptr writes); returns this
BSTweenerModifier* BSTweenerModifier::Construct_140bbc410(BSTweenerModifier* mod /* name src: FO4_PDB */) {
    SKD_FN(140bbc410);
    hkbNode_ctor(this, (const hkbNode*)mod);
    // vptr writes: base hkbModifier vtable, then the derived BSTweenerModifier vtable
    *(void**)this = hkbModifier_vftable;
    this->enable = mod->enable;
    *(void**)this = BSTweenerModifier_vftable;
    this->tweenPosition = mod->tweenPosition;
    this->tweenRotation = mod->tweenRotation;
    this->useTweenDuration = mod->useTweenDuration;
    this->tweenDuration = mod->tweenDuration;
    *(__m128*)&this->targetPosition = *(__m128*)&mod->targetPosition;
    *(__m128*)&this->targetRotation = *(__m128*)&mod->targetRotation;
    this->duration = mod->duration;
    *(__m128*)&this->startTransform = *(__m128*)&mod->startTransform;
    *(__m128*)&this->startTransformRotation = *(__m128*)&mod->startTransformRotation;
    *(__m128*)&this->startTransformRotation[16] = *(__m128*)&mod->startTransformRotation[16];
    this->time = mod->time;
    return this;
}
