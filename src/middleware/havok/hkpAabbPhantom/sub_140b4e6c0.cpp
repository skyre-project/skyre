// name: hkpAabbPhantom::castRay  // src: COMMONLIB (CommonLibSSE-po3)
// Casts a ray against every collidable that overlaps the phantom's box and keeps the nearest hit, with its normal in the world.
#include "havok_phantom_ray.h"
#include "types/hkpWorldRayCastOutput.h"

extern "C" void hkVector4_setRotatedDir(void* result, const void* rotation, const void* v);  // 140aa7180: hkVector4::setRotatedDir

extern "C" void sub_140b4e6c0(const hkpAabbPhantom* self, const hkpWorldRayCastInput& input, hkpWorldRayCastOutput& output) {
    havok::TimerScope timer("TtrcPhantom");
    hkpShapeRayCastInput shapeInput;
    shapeInput.filterInfo = input.filterInfo;
    shapeInput.rayShapeCollectionFilter = havok::RayFilter(self, input);

    hkpCollidable** collidable = self->overlappingCollidables.items;
    for (int i = self->overlappingCollidables.size - 1; i >= 0; --i, ++collidable) {
        const hkpShape* shape = (*collidable)->shape;
        if (!shape) continue;
        havok::SetLocalRay(shapeInput, input, *(const clib::hkTransformf*)(*collidable)->motion);
        bool hit;
        havok::Calls(shape).castRayImpl(&hit, shapeInput, output);
        if (hit) output.rootCollidable = *collidable;
    }
    if (output.rootCollidable) hkVector4_setRotatedDir(&output.normal, output.rootCollidable->motion, &output.normal);
}
