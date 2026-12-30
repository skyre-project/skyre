// name: hkpConvexConvexToi_RefineOverVertices  // src: GUESS (confidence: low) (goes over the hull's vertices and moves the time of impact bound forward or back until it holds; processToi calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c9ae20: refine a conservative-advancement time-of-impact bound over the hull vertices at a1+0x10
#include "types/Struct_140c9ae20.h"
#include <intrin.h>
#include <math.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140c9ae20_v37: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9ae20_v37 {
    unsigned char _pad_0[0xC0];
    unsigned char separatingPlane[0x10];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char planePoint[0x10];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char relativeVelocity[0x10];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocityA[0x10];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocityB[0x10];         // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char centerA[0x10];         // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char centerB[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9ae20_v37) == 0x128, "Struct_140c9ae20_v37 layout");
}

namespace {
// Struct_140c9ae20_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9ae20_a3 {
    unsigned char _pad_0[0x10];
    unsigned char contactVertex[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9ae20_a3) == 0x18, "Struct_140c9ae20_a3 layout");
}

extern "C" void CalculateContactFrame(Struct_140c9ae20* motion, float fraction, char* frame);  // 140c9c590
extern "C" float findTimeOfDistance(long long a1, float* a2, __m128* a3, float a4, float a5, float a6, float a7, int a8,
                                    __m128* a9);

namespace {
inline float dot3w(__m128 v) {
    return _mm_shuffle_ps(v, v, 0xAA).m128_f32[0] + (_mm_shuffle_ps(v, v, 0x55).m128_f32[0] + v.m128_f32[0]);
}
inline __m128 crossish(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)));
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c9ae20(Struct_140c9ae20* object /* src: GUESS (low) */, float* goal /* src: GUESS (medium) */, Struct_140c9ae20_a3* hit /* src: GUESS (low) */) {
    alignas(16) char buffer[0x130];
    unsigned unk18 = object->unk18;
    float unk90 = object->unk90;
    float v6prev = unk90;
    float time = 1.0f;
    if (!unk18)
        return;
    for (;;) {
        CalculateContactFrame(object, unk90, buffer);
        __m128* unk10 = (__m128*)object->unk10;
        unsigned vertexCount = unk18;
        float remainingFraction = time - unk90;
        unk18 = 0;
        __m128* cursor = unk10;
        int remaining = (int)vertexCount - 1;
        float curFindTimeOfDistance = time;
        float movedDistance = remainingFraction * object->unk58;
        const __m128 normalDir = *(__m128*)((Struct_140c9ae20_v37*)buffer)->separatingPlane;
        const __m128 centerA = *(__m128*)((Struct_140c9ae20_v37*)buffer)->planePoint;
        const __m128 velocityDifference = *(__m128*)((Struct_140c9ae20_v37*)buffer)->relativeVelocity;
        const __m128 angularVelocityA = *(__m128*)((Struct_140c9ae20_v37*)buffer)->angularVelocityA;
        const __m128 angularVelocityB = *(__m128*)((Struct_140c9ae20_v37*)buffer)->angularVelocityB;
        const __m128 positionA = *(__m128*)((Struct_140c9ae20_v37*)buffer)->centerA;
        const __m128 positionB = *(__m128*)((Struct_140c9ae20_v37*)buffer)->centerB;
        for (; remaining >= 0; ++unk10, --remaining) {
            __m128 vertex = *unk10;
            float smallestSeparation = *goal;
            __m128 normalProducts = _mm_mul_ps(_mm_sub_ps(vertex, centerA), normalDir);
            float nearDistance = (_mm_shuffle_ps(normalProducts, normalProducts, 0xAA).m128_f32[0] + _mm_shuffle_ps(normalDir, normalDir, 0xFF).m128_f32[0]) +
                        (_mm_shuffle_ps(normalProducts, normalProducts, 0x55).m128_f32[0] + normalProducts.m128_f32[0]);
            if (nearDistance > (smallestSeparation + movedDistance))
                continue;
            __m128 armA = _mm_sub_ps(vertex, positionA);
            __m128 armB = _mm_sub_ps(vertex, positionB);
            __m128 velocityProducts = _mm_mul_ps(
                _mm_sub_ps(_mm_sub_ps(crossish(angularVelocityA, armA), velocityDifference), crossish(angularVelocityB, armB)), normalDir);
            float velocityProj = dot3w(velocityProducts);
            if (((nearDistance - smallestSeparation) + (velocityProj * remainingFraction)) > (((remainingFraction * 0.5f) * remainingFraction) * object->unk24))
                continue;
            if (nearDistance >= smallestSeparation) {
                ++unk18;
                __m128 keptVertex = *unk10;
                *unk10 = *cursor;
                *cursor = keptVertex;
                cursor->m128_f32[3] = nearDistance;
                ++cursor;
                float separationTarget = goal[1];
                float unk28 = object->unk28;
                float timeSq = ((nearDistance - separationTarget) * 2.0f) * unk28;
                if (timeSq <= (remainingFraction * remainingFraction)) {
                    float addedTime = ((goal[0] - separationTarget) * 2.0f) * unk28;
                    float length = sqrtf(timeSq);
                    float velocityTime = unk28 * velocityProj;
                    if (velocityProj < 0.0f) {
                        float negatedVelocityTime = -velocityTime;
                        if (negatedVelocityTime > length)
                            length = negatedVelocityTime;
                    } else {
                        length = length + (velocityTime * 2.0f);
                    }
                    if (length <= remainingFraction) {
                        addedTime = sqrtf(addedTime) + length;
                        if (!(addedTime > goal[2]))
                            addedTime = goal[2];
                        addedTime = addedTime + unk90;
                        if (curFindTimeOfDistance >= addedTime)
                            curFindTimeOfDistance = addedTime;
                    }
                }
            } else if (unk90 != object->unk90) {
                int bits;
                memcpy(&bits, &velocityProj, 4);
                time = findTimeOfDistance((long long)object, goal, unk10, v6prev, unk90, unk10->m128_f32[3], nearDistance, bits, (__m128*)hit);
            } else {
                *(float*)hit = unk90;
                time = unk90;
                *(__m128*)hit->contactVertex = *unk10;
            }
        }
        if (unk90 > time)
            return;
        if (unk90 == curFindTimeOfDistance && !(unk90 < time))
            return;
        v6prev = unk90;
        unk90 = curFindTimeOfDistance;
        if (!unk18)
            return;
    }
}
