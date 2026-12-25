// name: hkpTriSampledHeightFieldBvTreeShape::castRayWithCollectorImpl  // src: HAVOK_SDK (vtable slot 0x9 of hkpTriSampledHeightFieldBvTreeShape, declared by hkpShape: void castRayWithCollectorImpl(hkpShapeRayCastInput* input, hkpCdBody* cdBody, hkpRayHitCollector* collector))
// Casts a ray and leaves the hits to a collector: the height field behind the triangles does it.
#include "havok_shapes.h"
#include "types/hkpTriSampledHeightFieldBvTreeShape.h"

extern "C" const hkpShape* hkpTriSampledHeightFieldCollection_GetHeightfield(const hkpShape* collection);  // 140b4a980: hkpTriSampledHeightFieldCollection::getHeightFieldShape

extern "C" void sub_140b4a190(const hkpTriSampledHeightFieldBvTreeShape* self, const hkpShapeRayCastInput& input, const hkpCdBody& body, hkpRayHitCollector& collector) {
    havok::Calls(hkpTriSampledHeightFieldCollection_GetHeightfield(self->childContainer.childShape)).castRayWithCollectorImpl(input, body, collector);
}
