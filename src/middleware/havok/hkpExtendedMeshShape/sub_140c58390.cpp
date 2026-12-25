// name: hkpExtendedMeshShape::calcAabbExtents  // src: GUESS (confidence: medium) (the library declares it for both kinds of subparts; the box around the child shapes)
// The box around all shapes of a subpart.
#include "havok_shapes.h"
#include "types/hkpExtendedMeshShape__ShapesSubpart.h"
#include "global_names.h"  // global names

extern "C" const __m128 DAT_141867480;  // the largest number
extern "C" void hkRotation_set(clib::hkMatrix3f* self, const clib::hkQuaternionf* rotation);  // 140aa3f40: hkRotation::set

extern "C" void sub_140c58390(const hkpExtendedMeshShape__ShapesSubpart* part, __m128* aabb) {
    aabb[0] = kVec4_3p40282e38;
    aabb[1] = _mm_xor_ps(kVec4_3p40282e38, _mm_set1_ps(-0.0f));
    clib::hkTransformf localToWorld;
    localToWorld.translation = part->translation;
    hkRotation_set(&localToWorld.rotation, &part->rotation);

    for (int i = 0; i < part->childShapes.size; ++i) {
        __m128 shapeAabb[2];
        havok::Calls((const hkpShape*)part->childShapes.items[i]).getAabbImpl(localToWorld, 0.0f, (hkAabb&)shapeAabb);
        aabb[0] = _mm_min_ps(aabb[0], shapeAabb[0]);
        aabb[1] = _mm_max_ps(aabb[1], shapeAabb[1]);
    }
}
