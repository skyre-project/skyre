// name: ComputeLaneWiseMax  // src: GUESS (confidence: medium) (loops over a __m128 span applying _mm_max_ps into the output; no class owner visible)
// sub_140c50440: computes lane-wise maximum over a span of __m128 elements.
#include <intrin.h>
#include "skd_ints.h"

namespace {
struct VecSpan {
    __m128* data;
    int count;
};
}  // namespace

extern "C" __m128* sub_140c50440(__m128* out, const VecSpan* span) {
    __m128* p = span->data;
    s64 n = span->count;
    *(__m128i*)out = _mm_castps_si128(*p);
    for (s64 i = 1; i < n; ++i) {
        *out = _mm_max_ps(*out, p[i]);
    }
    return out;
}
