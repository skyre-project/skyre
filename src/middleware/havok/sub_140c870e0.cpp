// name: hkpSphereBoxAgent::staticGetPenetrations  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.250; declared static void hkpSphereBoxAgent::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// Tells the collector if a sphere touches a box.
#include "havok_sphere_agents.h"
#include "types/hkpBoxShape.h"

struct hkpCollisionInput;
extern "C" void hkVector4_setTransformedInversePos(__m128* result, const clib::hkTransformf* transform, const __m128* point);  // 140aa7200: hkVector4::setTransformedInversePos

namespace {
using namespace hksimd;

// The point of a box around the origin that is nearest to another point.
__forceinline __m128 ClampToBox(__m128 point, __m128 halfExtents) {
    const __m128 sign = _mm_and_ps(point, _mm_set1_ps(-0.0f));
    return _mm_xor_ps(_mm_min_ps(Abs(point), halfExtents), sign);
}
}  // namespace

extern "C" void sub_140c870e0(hkpCdBody* sphereBody, hkpCdBody* boxBody, const hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    havok::TimerScope timer("TtSphereBox");
    const auto* sphere = (const hkpConvexShape*)sphereBody->shape;
    const auto* box = (const hkpBoxShape*)boxBody->shape;
    const __m128& centre = havok::PositionOf(*sphereBody);
    const clib::hkTransformf& boxTransform = havok::TransformOf(*boxBody);

    __m128 centreInBox;
    hkVector4_setTransformedInversePos(&centreInBox, &boxTransform, &centre);
    const __m128 nearest = TransformPoint(boxTransform, ClampToBox(centreInBox, Vec(box->halfExtents)));
    const __m128 difference = _mm_sub_ps(nearest, centre);
    const float radii = box->radius + sphere->radius;
    if (!(Dot3(difference, difference) >= radii * radii)) collector->addCdBodyPair(sphereBody, boxBody);
}
