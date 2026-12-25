// name: findTimeOfDistance_140c9c760  // src: GUESS (confidence: medium) (at most ten steps of interpolation between two times until the distance of a point from a moving plane is close to the wanted one; only caller sub_140c9ae20, part of the continuous collision search)
// Searches between two times for the one at which a point is at a given distance from a moving plane. If that time is
// earlier than the best one so far, it becomes the best, with the point. Returns the best time.
#include <math.h>
#include "havok_simd.h"

using namespace hksimd;

namespace {
struct Goal {
    float distance;  // 00
    char unk04[0xC];
    float tolerance;  // 10
};

struct Frame {  // both bodies and the plane between them at one time
    char unk000[0xC0];
    __m128 planeNormal;                 // 0C0  w: distance of the plane from its origin
    __m128 planeOrigin;                 // 0D0
    char unk0E0[0x50];
};
static_assert(sizeof(Frame) == 0x130, "Frame layout");

struct Impact {
    float time;  // 00
    char unk04[0xC];
    __m128 point;  // 10
};
}

extern "C" void CalculateContactFrame(const void* motion, float time, Frame* frame);  // 140c9c590

static __forceinline float DistanceFromPlane(const Frame& frame, __m128 point) {
    __m128 product = _mm_mul_ps(_mm_sub_ps(point, frame.planeOrigin), frame.planeNormal);
    return (Z(product) + W(frame.planeNormal)) + (Y(product) + X(product));
}

extern "C" float sub_140c9c760(const void* motion, const Goal* goal, const __m128* point, float farTime, float nearTime,
                               float farDistance, float nearDistance, int /*pointIndex*/, Impact* best) {
    const int kMaxSteps = 10;
    const float tolerance = goal->tolerance * 0.25f;
    float time = farTime;

    for (int step = 0; step < kMaxSteps; ++step) {
        if (farDistance <= goal->distance || nearDistance - farDistance > -tolerance)
            break;
        float fraction = (goal->distance - farDistance) / (nearDistance - farDistance);
        // Every other step stays away from the ends, so that the interval shrinks on both sides.
        if (step % 2 == 0) {
            if (fraction <= 0.1f)
                fraction = 0.1f;
            else if (fraction >= 0.9f)
                fraction = 0.9f;
        }
        time = (1.0f - fraction) * farTime + fraction * nearTime;

        alignas(16) Frame frame;
        CalculateContactFrame(motion, time, &frame);
        float distance = DistanceFromPlane(frame, *point);
        if (fabsf(distance - goal->distance) < tolerance)
            break;
        if (distance < goal->distance) {
            nearTime = time;
            nearDistance = distance;
        } else {
            farTime = time;
            farDistance = distance;
        }
    }

    if (time < best->time) {
        best->time = time;
        best->point = *point;
        return time;
    }
    return best->time;
}
