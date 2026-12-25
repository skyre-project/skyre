// name: GetFartherSupport  // src: GUESS (confidence: medium) (what it does; used by the search for the penetration depth in sub_141167100)
// Of the points of A - B that lie farthest in a direction and against it, the one that is farther from `origin`. Writes the distance
// to all lanes of `distance`.
#include <stddef.h>
#include "havok_simd.h"

using namespace hksimd;

struct Simplex;

namespace {
struct SupportPoint {
    __m128 difference;                  // 00  A - B
    __m128 onA;                         // 10
    __m128 onB;                         // 20
    unsigned long long unk30;           // 30  not set here, only copied
};
static_assert(offsetof(SupportPoint, unk30) == 0x30, "SupportPoint layout");
}  // namespace

extern "C" void MinkowskiSupport(Simplex* simplex, const __m128* direction, SupportPoint* result);  // 141167ab0

static __forceinline bool IsNegative(float x) { return (_mm_movemask_ps(_mm_set_ss(x)) & 1) != 0; }

extern "C" __m128* sub_141167ba0(Simplex* simplex, __m128* distance, const __m128* direction, const __m128* origin, SupportPoint* result) {
    const __m128 opposite = Negate(*direction);
    SupportPoint forwards;
    MinkowskiSupport(simplex, direction, &forwards);
    MinkowskiSupport(simplex, &opposite, result);
    const float distanceForwards = Dot3(_mm_sub_ps(forwards.difference, *origin), *direction);
    const float distanceBackwards = Dot3(_mm_sub_ps(result->difference, *origin), opposite);
    *distance = _mm_set1_ps(distanceForwards > distanceBackwards ? distanceForwards : distanceBackwards);
    if (IsNegative(distanceBackwards - distanceForwards)) {
        result->difference = forwards.difference;
        result->onA = forwards.onA;
        result->onB = forwards.onB;
        result->unk30 = forwards.unk30;
    }
    return distance;
}
