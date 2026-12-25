// name: hkbBlenderGeneratorUtils::subtractPose  // src: LE_MAP (?subtractPose@hkbBlenderGeneratorUtils@@CAXPAVhkQsTransform@@PAMAAVhkBitField@@2AA_NHPBV2@MPBMH@Z; the caller 140b21d20 runs it under the "Ttsubtract bones" mark)
// sub_140b24f70: takes a child's pose away from the blended pose. For every bone the child has, it blends the pose's
// transform toward the child's by the weight (translation and scale linearly, the rotation along the shorter arc and
// renormalised), and the pose becomes pose * inverse(that blend); the bone's bit is set in the pose's bit field. A child
// whose bit [numBones] is set has every bone: then every bone is done and *childIsFull is set. Per-bone weights scale
// the weight of the first min(numBones, numWeights) bones. Where the child has every bone the product of the rotations
// is inlined; otherwise it calls hkQuaternion::mul, as retail does.
#include "havok_simd.h"
#include "types/hkBitField.h"

extern "C" void hkQuaternionf_mul(clib::hkQuaternionf* self, const clib::hkQuaternionf* q);  // 140b26400: hkQuaternion::mul: self = self * q  // src: HAVOK_SDK (hkQuaternion.h)

namespace {
using namespace hksimd;

// (x + z) + (y + w) in the low lane, the way retail adds the four lanes of a quaternion.
__forceinline float Sum4(__m128 p) {
    __m128 pairs = _mm_add_ps(_mm_shuffle_ps(p, p, _MM_SHUFFLE(1, 0, 3, 2)), p);
    return X(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs));
}

// hkQsTransform::setInterpolate4: from a (weight 0) toward b (weight 1); the rotation is taken along the shorter arc
// and renormalised.
__forceinline void Interpolate(clib::hkQsTransformf& out, const clib::hkQsTransformf& a, const clib::hkQsTransformf& b, __m128 weight) {
    const __m128 one = _mm_set1_ps(1.0f);
    const __m128 rest = _mm_sub_ps(one, weight);
    Vec(out.scale) = _mm_add_ps(_mm_mul_ps(rest, Vec(a.scale)), _mm_mul_ps(Vec(b.scale), weight));
    Vec(out.translation) = _mm_add_ps(_mm_mul_ps(rest, Vec(a.translation)), _mm_mul_ps(Vec(b.translation), weight));
    const float cosine = Sum4(_mm_mul_ps(Vec(b.rotation), Vec(a.rotation)));
    const __m128 toward = cosine >= 0.0f ? weight : Splat<0>(_mm_sub_ps(_mm_setzero_ps(), weight));
    const __m128 q = _mm_add_ps(_mm_mul_ps(toward, Vec(b.rotation)), _mm_mul_ps(Splat<0>(rest), Vec(a.rotation)));
    Vec(out.rotation) = _mm_mul_ps(q, _mm_set1_ps(FastReciprocalSqrt(Sum4(_mm_mul_ps(q, q)))));
}

// hkQsTransform::setInverse; the w lane of the scale is 0.
__forceinline void Invert(clib::hkQsTransformf& out, const clib::hkQsTransformf& t) {
    const __m128 q = Vec(t.rotation);
    Vec(out.rotation) = Conjugate(q);
    const __m128 scale = FastReciprocal(WithW(Vec(t.scale), _mm_set1_ps(1.0f)));
    Vec(out.scale) = _mm_and_ps(scale, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1)));
    Vec(out.translation) = Negate(RotateByInverse(q, Vec(t.translation)));
}

// pose = pose * inverse(blend of pose toward child by weight): hkQsTransform::setMulEq with the product of the rotations
// inlined (kCall false) or by hkQuaternion::mul (kCall true).
template <bool kCall>
__forceinline void Subtract(clib::hkQsTransformf& pose, const clib::hkQsTransformf& child, float weight) {
    clib::hkQsTransformf blend, inverse;
    Interpolate(blend, pose, child, _mm_set1_ps(weight));
    Invert(inverse, blend);
    const __m128 q = Vec(pose.rotation);
    Vec(pose.translation) = _mm_add_ps(RotateBy(q, Vec(inverse.translation)), Vec(pose.translation));
    if (kCall)
        hkQuaternionf_mul(&pose.rotation, &inverse.rotation);
    else
        Vec(pose.rotation) = MultiplyQuaternions(q, Vec(inverse.rotation));
    Vec(pose.scale) = _mm_mul_ps(Vec(inverse.scale), Vec(pose.scale));
}

__forceinline bool HasBit(const hkBitField& bits, int i) { return ((bits.words.items[(long long)i >> 5] >> (i & 31)) & 1) != 0; }
__forceinline void SetBit(hkBitField& bits, int i) { bits.words.items[(long long)i >> 5] |= 1u << (i & 31); }

}  // namespace

extern "C" void sub_140b24f70(clib::hkQsTransformf* pose /* src: LE_MAP (hkQsTransform*) */, float* weightSums /* src: LE_MAP (float*, unused here) */,
                              hkBitField* poseBits /* src: LE_MAP (hkBitField&) */, hkBitField* childBits /* src: LE_MAP (hkBitField&) */,
                              unsigned char* childIsFull /* src: LE_MAP (bool&) */, int numBones /* src: LE_MAP (int) */,
                              const clib::hkQsTransformf* child /* src: LE_MAP (const hkQsTransform*) */, float weight /* src: LE_MAP (float) */,
                              const float* boneWeights /* src: LE_MAP (const float*) */, int numBoneWeights /* src: LE_MAP (int) */) {
    (void)weightSums;
    const long long numWeighted = numBones < numBoneWeights ? numBones : numBoneWeights;

    if (HasBit(*childBits, numBones)) {
        long long i = 0;
        for (; i < numWeighted; ++i) Subtract<false>(pose[i], child[i], weight * boneWeights[i]);
        for (long long j = numWeighted > 0 ? (int)numWeighted : 0; j < numBones; ++j) Subtract<false>(pose[j], child[j], weight);
        *childIsFull |= 1;
        return;
    }

    // Byte by byte through the child's bits: a full byte does its eight bones, an empty one skips them, a mixed one
    // tests each bit.
    int bone = 0;
    int byteStart = 0;
    for (long long w = 0; w < childBits->words.size; ++w) {
        const unsigned word = childBits->words.items[w];
        unsigned mask = 0xFF;
        for (int k = 4; k != 0; --k, mask <<= 8) {
            const unsigned byte = word & mask;
            if (byteStart >= childBits->numBits) continue;
            const long long byteEnd = byteStart + 8;
            if (byte == mask) {
                for (long long i = bone; i < numWeighted && i < byteEnd; ++i) {
                    Subtract<true>(pose[i], child[i], weight * boneWeights[i]);
                    SetBit(*poseBits, bone);
                    ++bone;
                }
                for (long long j = bone; bone < numBones && j < byteEnd; ++j) {
                    Subtract<true>(pose[j], child[j], weight);
                    SetBit(*poseBits, bone);
                    ++bone;
                }
            } else if (byte == 0) {
                bone += 8;
            } else {
                for (long long i = bone; i < numWeighted && i < byteEnd; ++i) {
                    if (HasBit(*childBits, bone)) {
                        Subtract<true>(pose[i], child[i], weight * boneWeights[i]);
                        SetBit(*poseBits, bone);
                    }
                    ++bone;
                }
                for (long long j = bone; bone < numBones && j < byteEnd; ++j) {
                    if (HasBit(*childBits, bone)) {
                        Subtract<true>(pose[j], child[j], weight);
                        SetBit(*poseBits, bone);
                    }
                    ++bone;
                }
            }
            byteStart = byteEnd;
        }
    }
}
