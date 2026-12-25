// name: hkpExtendedMeshShape_expandShapesSubparts  // src: GUESS (confidence: medium) (hkArray::expandOne of shapesSubparts with the element's constructor inlined; addShapesSubpart, sub_140c57540, fills the new place)
// sub_140c588f0: one more shapes subpart at the end of the shape's list, set up as an empty one (no shapes, one material,
// 8-bit material indices). Returns its place.
#include "havok_array_expand.h"
#include "types/hkpExtendedMeshShape.h"
#include "types/hkpExtendedMeshShape__ShapesSubpart.h"

namespace {
const signed char kSubpartShapes = 1;  // src: GUESS (medium) (hkpExtendedMeshShape::SUBPART_SHAPE)
const signed char kMaterialIndices8 = 1;  // src: GUESS (medium) (8-bit material indices)
}

extern "C" hkpExtendedMeshShape__ShapesSubpart* sub_140c588f0(hkpExtendedMeshShape* self /* src: GUESS (high) */) {
    hkpExtendedMeshShape__ShapesSubpart* part = havok::ExpandOne(self->shapesSubparts);
    part->type = kSubpartShapes;
    part->materialIndexStridingType = kMaterialIndices8;
    part->materialStriding = 0;
    part->materialBase = nullptr;
    part->materialIndexBase = nullptr;
    part->materialIndexStriding = 0;
    part->numMaterials = 1;
    part->childShapes.data = nullptr;
    part->childShapes.size = 0;
    part->childShapes.capacityAndFlags = havok::kArrayDontFree;
    return part;
}
