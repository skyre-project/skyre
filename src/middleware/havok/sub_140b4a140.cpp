// name: hkpTriSampledHeightFieldBvTreeShape::castRayImpl  // src: HAVOK_SDK (vtable slot 0x8 of hkpTriSampledHeightFieldBvTreeShape, declared by hkpShape)
// Casts a ray: the height field behind the triangles does it.
#include "havok_shapes.h"
#include "types/hkpTriSampledHeightFieldBvTreeShape.h"

extern "C" const hkpShape* hkpTriSampledHeightFieldCollection_GetHeightfield(const hkpShape* collection);  // 140b4a980: hkpTriSampledHeightFieldCollection::getHeightFieldShape

extern "C" bool* sub_140b4a140(const hkpTriSampledHeightFieldBvTreeShape* self, bool* result, const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& output) {
    havok::Calls(hkpTriSampledHeightFieldCollection_GetHeightfield(self->childContainer.childShape)).castRayImpl(result, input, output);
    return result;
}
