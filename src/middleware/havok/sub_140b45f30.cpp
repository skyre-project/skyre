// name: castRayInternal  // src: LE_MAP (matching code,  the unique string "TtrcMultiSpher"; a file-local function of hkpMultiSphereShape)
// sub_140b45f30: casts a ray (input: from, to) against a list of spheres (centre, w: radius) and lists the hits: for
// each sphere the ray enters (the nearer root of |from + t * ray - centre|^2 = radius^2 lies in [0, 1)), the hit
// fraction and the sphere's index. Returns the number of hits.
#include "havok_simd.h"
#include "havok_timer.h"

using namespace hksimd;

namespace {
struct Struct_140b45f30_rayInput {  // hkpShapeRayCastInput
    __m128 from;                        // 00
    __m128 to;                          // 10
};
}

extern "C" int sub_140b45f30(const Struct_140b45f30_rayInput* input /* src: GUESS (high) */, const __m128* spheres /* src: GUESS (high) */,
                             int numSpheres /* src: GUESS (high) */, float* fractions /* src: GUESS (high) */, int* hitSpheres /* src: GUESS (high) */) {
    havok::TimerScope timer("TtrcMultiSpher");
    int numHits = 0;
    for (int i = 0; i < numSpheres; ++i) {
        const __m128 sphere = spheres[i];
        const __m128 fromRelative = _mm_sub_ps(input->from, sphere);
        const __m128 ray = _mm_sub_ps(_mm_sub_ps(input->to, sphere), fromRelative);
        // a t^2 + b t + c = 0
        const float fromDistanceSquared = Dot3(fromRelative, fromRelative);
        const float b = Dot3(ray, fromRelative) * 2.0f;
        if (!(b >= 0.0f)) {  // moving towards the centre
            const float a = Dot3(ray, ray);
            const float radius = W(sphere);
            const float c = fromDistanceSquared - radius * radius;
            const float discriminant = b * b - c * (a * 4.0f);
            if (discriminant > 0.0f) {
                const float t = (-b - Sqrt(discriminant)) * 0.5f;  // t * a
                if (!(t >= a) && t >= 0.0f) {
                    fractions[numHits] = t / a;
                    hitSpheres[numHits] = i;
                    ++numHits;
                }
            }
        }
    }
    return numHits;
}
