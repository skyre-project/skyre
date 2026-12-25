// name: hkpMultiSphereShape::castRayWithCollectorImpl  // src: HAVOK_SDK (vtable slot 0x9 of hkpMultiSphereShape, declared by hkpShape: void castRayWithCollectorImpl(hkpShapeRayCastInput* input, hkpCdBody* cdBody, hkpRayHitCollector* collector))
// Tells a collector about every sphere that a ray hits, the nearest first.
#include "havok_shapes.h"
#include "types/hkpMultiSphereShape.h"

using namespace hksimd;

// Finds the spheres a ray hits: the fractions and the numbers of the spheres. Returns how many.
extern "C" int castRayInternal(const hkpShapeRayCastInput* input, const clib::hkVector4f* spheres, int numSpheres, float* fractions, int* hitSpheres);  // 140b45f30
// Fills the output for the nearest of these hits and returns its index.
extern "C" int getBestHit(const clib::hkVector4f* spheres, int numSpheres, const float* fractions, const int* hitSpheres, int numHits,
                          const hkpShapeRayCastInput* input, hkpShapeRayCastOutput* output);

extern "C" void sub_140b45db0(const hkpMultiSphereShape* self, const hkpShapeRayCastInput* input, const hkpCdBody* body, hkpRayHitCollector* collector) {
    constexpr int kMaxSpheres = 8;
    float fractions[kMaxSpheres];
    int hitSpheres[kMaxSpheres];
    int numHits = castRayInternal(input, self->spheres, self->numSpheres, fractions, hitSpheres);

    hkpShapeRayCastOutput hit;
    while (numHits != 0) {
        havok::ResetHit(hit);
        const int nearest = getBestHit(self->spheres, self->numSpheres, fractions, hitSpheres, numHits, input, &hit);
        Vec(hit.normal) = Rotate((const __m128*)body->motion, Vec(hit.normal));
        havok::Calls(collector).addRayHit(*body, hit);
        --numHits;
        fractions[nearest] = fractions[numHits];
        hitSpheres[nearest] = hitSpheres[numHits];
    }
}
