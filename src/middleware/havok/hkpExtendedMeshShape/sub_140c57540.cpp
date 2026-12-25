// name: hkpExtendedMeshShape::addShapesSubpart  // src: LE_MAP (?addShapesSubpart@hkpExtendedMeshShape@@UAEHABUShapesSubpart@1@@Z, matched by vtable slot 0xe of hkpExtendedMeshShape; was: hkpExtendedMeshShape::addShapesSubpart (src: FNV_XBOX_PDB))
// Adds some convex shapes to the mesh: copies the part and makes the mesh's box large enough. Returns the index of the part.
#include "havok_simd.h"
#include "types/hkAabb.h"
#include "types/hkpExtendedMeshShape.h"
#include "types/hkpExtendedMeshShape__ShapesSubpart.h"

extern "C" hkpExtendedMeshShape__ShapesSubpart* hkpExtendedMeshShape_expandShapesSubparts(hkpExtendedMeshShape* self, const hkpExtendedMeshShape__ShapesSubpart* part);  // 140c588f0: one more place
extern "C" void hkpExtendedMeshShape_ShapesSubpart_assign(hkpExtendedMeshShape__ShapesSubpart* self, const hkpExtendedMeshShape__ShapesSubpart* source);  // 140c2a850: operator=
extern "C" void hkpExtendedMeshShape_calcAabbExtents_58390(const hkpExtendedMeshShape__ShapesSubpart* part, hkAabb* aabb);  // 140c58390: calcAabbExtents
extern "C" int sub_140c58a60(const hkpExtendedMeshShape* self, const hkpExtendedMeshShape__ShapesSubpart* part);  // the number of its child shapes

extern "C" int sub_140c57540(hkpExtendedMeshShape* self, const hkpExtendedMeshShape__ShapesSubpart* part) {
    using namespace hksimd;
    hkpExtendedMeshShape__ShapesSubpart* added = hkpExtendedMeshShape_expandShapesSubparts(self, part);
    hkpExtendedMeshShape_ShapesSubpart_assign(added, part);

    const __m128 oldMin = _mm_sub_ps(Vec(self->aabbCenter), Vec(self->aabbHalfExtents));
    const __m128 oldMax = _mm_add_ps(Vec(self->aabbHalfExtents), Vec(self->aabbCenter));
    hkAabb partAabb;
    hkpExtendedMeshShape_calcAabbExtents_58390(added, &partAabb);
    const __m128 max = _mm_max_ps(oldMax, Vec(partAabb.max));
    const __m128 min = _mm_min_ps(oldMin, Vec(partAabb.min));
    const __m128 half = _mm_set1_ps(0.5f);
    Vec(self->aabbCenter) = _mm_mul_ps(_mm_add_ps(max, min), half);
    Vec(self->aabbHalfExtents) = _mm_mul_ps(_mm_sub_ps(max, min), half);

    self->cachedNumChildShapes += sub_140c58a60(self, part);
    return self->shapesSubparts.size - 1;
}
