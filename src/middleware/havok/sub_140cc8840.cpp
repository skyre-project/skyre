// name: Polytope_findCommonPlane  // src: GUESS (confidence: low) (a helper of hkCalcMultiPenetrationDepth 140cc4de0 (LE_MAP): of two penetration polytopes it picks the pair of faces whose planes, mixed, give the shallowest common plane)
// sub_140cc8840: tries every face of the first polytope against the faces of the second (all but the first) whose planes are
// not more than 120 degrees apart; for each pair it works out the mix of the two normals that is closest to the origin and
// keeps the closest one. The plane is that mix, normalised, with the distance in w.
#include "havok_simd.h"

namespace {
struct Struct_140cc8840_face {  // a face of the polytope  src: GUESS (confidence: medium)
    __m128 normal;  // 00
    unsigned char _pad_10[0x60];
    float distance;  // 70 of the plane from the origin
    unsigned char _pad_74[0xC];
};
static_assert(sizeof(Struct_140cc8840_face) == 0x80, "Struct_140cc8840_face layout");

struct Struct_140cc8840_polytope {  // the parts of the polytope used here
    unsigned char _pad_0[0x10];
    int numFaces;  // 10
    unsigned char _pad_14[0x10EC];
    Struct_140cc8840_face faces[1];  // 1100
};
static_assert(sizeof(Struct_140cc8840_polytope) == 0x1180, "Struct_140cc8840_polytope layout");

typedef Struct_140cc8840_face Face;
typedef Struct_140cc8840_polytope Polytope;

constexpr float kRealMax = 3.40282e+38f;  // HK_REAL_MAX
constexpr float kEpsilon = 1.1920929e-07f;  // FLT_EPSILON
}  // namespace

extern "C" void sub_140cc8840(const Polytope* polytopeA /* src: GUESS (high) */, const Polytope* polytopeB /* src: GUESS (high) */,
                              __m128* plane /* src: GUESS (high) */, const Face** bestFaceA /* src: GUESS (high) */,
                              const Face** bestFaceB /* src: GUESS (high) */) {
    using namespace hksimd;
    float best = kRealMax;  // squared distance of the best mix
    float bestA = 0.0f;  // how much of each normal it has
    float bestB = 0.0f;
    for (long long i = polytopeA->numFaces - 1; i >= 0; --i) {
        const Face& faceA = polytopeA->faces[i];
        if (faceA.distance * faceA.distance > best) continue;
        for (long long j = polytopeB->numFaces - 1; j >= 1; --j) {
            const Face& faceB = polytopeB->faces[j];
            const float distanceB = faceB.distance;
            if (distanceB * distanceB > best) continue;
            const float cosine = Dot3(faceB.normal, faceA.normal);
            if (!(cosine >= 0.0f - 0.5f)) continue;
            const float distanceA = faceA.distance;
            const float restA = distanceA - cosine * distanceB;
            const float restB = distanceB - cosine * distanceA;
            float partA;
            float partB;
            float squared;
            if (restA > kEpsilon && restB > kEpsilon) {  // both normals count
                float p;
                float q;
                if (restA > restB) {
                    const float ratio = restB / restA;
                    const float scale = 1.0f / (cosine * ratio + 1.0f);
                    partA = scale;
                    partB = scale * ratio;
                    p = scale * distanceA;
                    q = p * ratio;
                } else {
                    const float ratio = restA / restB;
                    const float scale = 1.0f / (cosine * ratio + 1.0f);
                    partB = scale;
                    partA = ratio * scale;
                    q = scale * distanceB;
                    p = ratio * q;
                }
                const float along = p + cosine * q;
                squared = (1.0f - cosine * cosine) * q * q + along * along;
            } else if (restA > kEpsilon && distanceB > 0.0f) {  // only the first normal
                partA = 1.0f;
                squared = distanceA * distanceA;
                partB = 0.0f;
            } else if (!(restA > kEpsilon) && distanceA > kEpsilon) {  // only the second normal
                squared = distanceB * distanceB;
                partA = 0.0f;
                partB = 1.0f;
            } else {
                squared = -(cosine * cosine);
                partB = 0.5f;
                partA = 0.5f;
            }
            if (squared >= best) continue;
            bestA = partA;
            *bestFaceA = &faceA;
            bestB = partB;
            *bestFaceB = &faceB;
            best = squared;
        }
    }

    const __m128 fromA = _mm_mul_ps(_mm_set1_ps(bestA), (*bestFaceA)->normal);
    *plane = fromA;
    const __m128 mixed = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(bestB), (*bestFaceB)->normal), fromA);
    *plane = _mm_mul_ps(_mm_set1_ps(FastReciprocalSqrt(Dot3(mixed, mixed))), mixed);
    ((float*)plane)[3] = best >= 0.0f ? Sqrt(best) : Sqrt(0.0f);
}
