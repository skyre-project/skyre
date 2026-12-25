// name: hkpListShape::setShapes  // src: GUESS (confidence: high) (HAVOK_SDK declares it with these parameters)
// Takes over a list of shapes with their filter information, if there is any.
#include "havok_object.h"
#include "types/hkpListShape.h"
#include "types/hkpListShape__ChildInfo.h"

extern "C" void hkReferencedObject_addReferences(void* elements, int count, int elementBytes);  // 140aa28b0: adds a reference to the object each element begins with
extern "C" void hkpListShape_recalcAabbExtents_401c0(hkpListShape* self);  // 140b401c0: computes the bounding box of all children

extern "C" void sub_140b40a30(hkpListShape* self, hkpShape* const* shapes, int numShapes, const uint32_t* filterInfos, int referencePolicy) {
    constexpr int kAddReferences = 1;  // hkpShapeContainer::REFERENCE_POLICY_INCREMENT
    auto& children = self->childInfo;
    const int capacity = children.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < numShapes)
        hkArrayUtil_reserve(havok::ContainerHeap(), &children, numShapes < 2 * capacity ? 2 * capacity : numShapes, sizeof(hkpListShape__ChildInfo));
    children.size = numShapes;
    for (int i = 0; i < numShapes; ++i) {
        if (!shapes[i]) continue;
        hkpListShape__ChildInfo& child = children.items[i];
        child.shape = shapes[i];
        child.collisionFilterInfo = filterInfos ? filterInfos[i] : 0;
        child.numChildShapes = numShapes;
        child.shapeSize = 0;
    }
    if (referencePolicy == kAddReferences) hkReferencedObject_addReferences(children.data, children.size, sizeof(hkpListShape__ChildInfo));
    hkpListShape_recalcAabbExtents_401c0(self);
}
