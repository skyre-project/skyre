// name: hkpAabbPhantom::castRay  // src: COMMONLIB (CommonLibSSE-po3)
// Casts a ray against every collidable that overlaps the phantom's box; a collector takes the hits.
#include "havok_phantom_ray.h"

extern "C" void sub_140b4e4d0(const hkpAabbPhantom* self, const hkpWorldRayCastInput& input, hkpRayHitCollector& collector) {
    havok::TimerScope timer("TtrcPhantom");
    hkpShapeRayCastInput shapeInput;
    shapeInput.filterInfo = input.filterInfo;
    shapeInput.rayShapeCollectionFilter = havok::RayFilter(self, input);

    hkpCollidable** collidable = self->overlappingCollidables.items;
    for (int i = self->overlappingCollidables.size - 1; i >= 0; --i, ++collidable) {
        const hkpShape* shape = (*collidable)->shape;
        if (!shape) continue;
        havok::SetLocalRay(shapeInput, input, *(const clib::hkTransformf*)(*collidable)->motion);
        havok::Calls(shape).castRayWithCollectorImpl(shapeInput, **collidable, collector);
    }
}
