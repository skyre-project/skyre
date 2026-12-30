// havok_flipped_agent.h -- an agent that handles two bodies with their order exchanged (hkpSymmetricAgentLinearCast): what it found
// has to be turned around.
// Names src: HAVOK_SDK (hkpProcessCollisionOutput, hkGskCache) and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "havok_simd.h"
#include "types/hkpProcessCollisionOutput.h"

struct hkpCollisionAgent;
struct hkpCdBody;

namespace havok {

// The normal points the other way, so the point moves by the distance to the surface of the other body.
__forceinline void Flip(hkContactPoint& point) {
    using namespace hksimd;
    const __m128 normal = Vec(point.separatingNormal);  // w: the distance
    Vec(point.position) = _mm_add_ps(_mm_mul_ps(Splat<3>(normal), normal), Vec(point.position));
    Vec(point.separatingNormal) = Conjugate(normal);
}

template <class T> __forceinline void Swap(T& a, T& b) {
    const T old = a;
    a = b;
    b = old;
}

// The vertices of body A come first, then those of body B.
__forceinline void Flip(hkpGskCache& cache) {
    Swap(cache.dimA, cache.dimB);
    cache.maxDimensions = (unsigned char)((cache.maxDimensions << 4) | (cache.maxDimensions >> 4));  // two numbers of four bits
    Swap(cache.vertices[0], cache.vertices[cache.dimA + cache.dimB - 1]);
    if ((cache.dimA & cache.dimB) == 2) Swap(cache.vertices[1], cache.vertices[2]);  // two of each
}

// Turns around the points from `firstNew` on, and the collision in the future if its time changed.
__forceinline void FlipNewResults(hkpProcessCollisionOutput& output, hkpProcessCdPoint* firstNew, float oldToi) {
    for (hkpProcessCdPoint* point = firstNew; point < output.firstFreeContactPoint; ++point) Flip(point->contact);
    if (output.toi.time < oldToi || output.toi.time > oldToi) {
        hksimd::Vec(output.toi.contactPoint.separatingNormal) = hksimd::Conjugate(hksimd::Vec(output.toi.contactPoint.separatingNormal));
        Flip(output.toi.gskCache);
    }
}

}  // namespace havok
