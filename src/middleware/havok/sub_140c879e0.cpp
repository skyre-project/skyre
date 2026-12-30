// name: hkpMultiSphereTriangleAgent::staticGetPenetrations  // src: HAVOK_SDK (called from a matched function 0.744; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpMultiSphereTriangleAgent::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// Sphere-list vs triangle collision query computing triangle plane on stack
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdBody.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140c879e0_shapeA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c879e0_shapeA {
    unsigned char _pad_0[0x20];
    int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    unsigned char spheres[0xC];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sphereRadius[0x4];           // 3C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c879e0_shapeA) == 0x40, "Struct_140c879e0_shapeA layout");
}

namespace {
// Struct_140c879e0_shapeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c879e0_shapeB {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    unsigned char vertices[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c879e0_shapeB) == 0x38, "Struct_140c879e0_shapeB layout");
}

namespace {
// Struct_140c879e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c879e0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c879e0_a1) == 0x18, "Struct_140c879e0_a1 layout");
}

namespace {
// Struct_140c879e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c879e0_a2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c879e0_a2) == 0x18, "Struct_140c879e0_a2 layout");
}

extern "C" int hkpCollideTriangleUtil_closestPointTriangle(__m128* point, __m128* vertices, float* cache, __m128* result, char* featureOut);  // 140c93a60
extern "C" void hkpCollideTriangleUtil_setupClosestPointTriangleCache(__m128* vertices, float* cache);  // 140c938a0

extern "C" void sub_140c879e0(hkpCdBody* bodyA /* src: GUESS (low) */, hkpCdBody* bodyB /* src: GUESS (low) */, void* a3, hkpCdBodyPairCollector* collector /* src: GUESS (low) */) {
    (void)a3;
    Struct_140c879e0_shapeB* shapeB = (Struct_140c879e0_shapeB*)bodyB->shape;
    Struct_140c879e0_shapeA* shapeA = (Struct_140c879e0_shapeA*)bodyA->shape;

    float plane[4];
    __m128 outDist[2];
    __m128 triVerts[3];
    __m128 sphereVerts[9];

    __m128* xfB = (__m128*)bodyB->motion;
    __m128 b0 = xfB[0];
    __m128 b1 = xfB[1];
    __m128 b2 = xfB[2];
    __m128 b3 = xfB[3];

    __m128* srcB = (__m128*)&shapeB->vertices;
    for (int64_t i = 2; i >= 0; --i) {
        __m128 v = srcB[i];
        triVerts[i] = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), b1),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), b0)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), b2), b3));
    }

    __m128* xfA = (__m128*)bodyA->motion;
    int64_t count = shapeA->count;
    __m128 a0 = xfA[0];
    __m128 a1_m = xfA[1];
    __m128 a2_m = xfA[2];
    __m128 a3_m = xfA[3];

    __m128* srcA = (__m128*)&shapeA->spheres;
    for (int64_t i = (int32_t)count - 1; i >= 0; --i) {
        __m128 v = srcA[i];
        sphereVerts[i] = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), a1_m),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), a0)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), a2_m), a3_m));
    }

    hkpCollideTriangleUtil_setupClosestPointTriangleCache(srcB, plane);

    int idx = 0;
    if (count > 0) {
        float* radiusPtr = (float*)&shapeA->sphereRadius;
        for (int64_t j = 0; j < count; ++j, ++idx, radiusPtr += 4) {
            float radSum = *radiusPtr + shapeB->radius;
            hkpCollideTriangleUtil_closestPointTriangle(&sphereVerts[idx], triVerts, plane, outDist, nullptr);
            if (*(float*)&outDist[1] < radSum) {
                collector->addCdBodyPair(bodyA, bodyB);
                return;
            }
        }
    }
}
