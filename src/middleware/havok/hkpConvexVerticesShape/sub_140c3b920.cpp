// name: hkpConvexVerticesShape::setConnectivity  // src: HAVOK_SDK (called from a matched function 0.907, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConvexVerticesShape::setConnectivity(hkpConvexVerticesConnectivity const *,bool))
// Tells the shape which vertices belong to which face; the planes can be put into the same order.
#include "havok_object.h"
#include "types/hkpConvexVerticesShape.h"

extern "C" void hkpConvexVerticesShape_sortPlanes(hkpConvexVerticesShape* self);  // 140c3bd50: ReorderPlanesToMatchFaces

extern "C" void sub_140c3b920(hkpConvexVerticesShape* self, hkpConvexVerticesConnectivity* connectivity, bool sortPlanes) {
    if (connectivity) hkReferencedObject_AddReference(connectivity);
    if (self->connectivity) hkReferencedObject_RemoveReference(self->connectivity);
    self->connectivity = connectivity;
    if (sortPlanes && connectivity) hkpConvexVerticesShape_sortPlanes(self);
}
