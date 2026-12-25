// name: GetClosestPoint  // src: GUESS (confidence: medium) (takes the point that goes with the separating normal from the working data of the GSK algorithm)
// The separating normal, its distance and the closest point on body A, depending on how many corners of each body define them.
#include "havok_simd.h"

namespace {
struct GskWork {
    int numVerticesA;                   // 00
    int numVerticesB;                   // 04
    unsigned char unk08[0x18];          // 08
    __m128 verticesA[8];                // 20
    __m128 verticesB[9];                // A0  in the space of A
    __m128 closestPoint;                // 130
};
static_assert(sizeof(GskWork) == 0x140, "GskWork layout");

struct ClosestPoint {
    __m128 normal;                      // 00  w: distance
    __m128 position;                    // 10
    float distance;                     // 20
};
}  // namespace

extern "C" void sub_140c968b0(const GskWork* work, const __m128* separatingNormal, ClosestPoint* result) {
    result->distance = hksimd::W(*separatingNormal);
    const __m128 normal = *separatingNormal;
    result->normal = normal;
    if (work->numVerticesA == 1)
        result->position = work->verticesA[0];
    else if (work->numVerticesB == 1)
        result->position = _mm_add_ps(_mm_mul_ps(hksimd::Splat<3>(*separatingNormal), normal), work->verticesB[0]);
    else
        result->position = work->closestPoint;
}
