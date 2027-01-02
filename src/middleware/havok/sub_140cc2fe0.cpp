// name: hkpGskfAgent::calcSeparatingPlane  // src: GUESS (confidence: low) (the normal between the closest features of two convex bodies)
// The normal between the closest features of two convex bodies in the space of the world; w is their distance without the radii.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_simd.h"
#include "types/hkpConvexShape.h"

struct hkpGskCache;

namespace {
struct ConvexBody {  // hkpCdBody
    const hkpConvexShape* shape;             // 00
    unsigned long long shapeKey;             // 08
    const clib::hkTransformf* localToWorld;  // 10
};
}  // namespace

extern "C" void hkTransform_setMulInverseMul_a4460(clib::hkTransformf* self, const clib::hkTransformf* a, const clib::hkTransformf* b);  // 140aa4460: setMulInverseMul
extern "C" void hkpGsk_getClosestFeature(const hkpGskCache* cache, const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const clib::hkTransformf* aFromB,
                                         __m128* separatingNormal);  // hkpGsk::getClosestFeature

extern "C" void sub_140cc2fe0(const ConvexBody* bodyA, const ConvexBody* bodyB, const void* input, const hkpGskCache* cache, clib::hkVector4f* plane) {
    const hkpConvexShape* shapeA = bodyA->shape;
    const hkpConvexShape* shapeB = bodyB->shape;
    clib::hkTransformf aFromB;
    hkTransform_setMulInverseMul_a4460(&aFromB, bodyA->localToWorld, bodyB->localToWorld);
    __m128 normalInA;
    hkpGsk_getClosestFeature(cache, shapeA, shapeB, &aFromB, &normalInA);

    hksimd::Vec(*plane) = hksimd::Rotate(bodyA->localToWorld->rotation, normalInA);
    plane->w = hksimd::W(normalInA) - shapeA->radius - shapeB->radius;
}
