// name: hkpExtendedMeshShape::getNumChildShapes  // src: HAVOK_SDK (slot of the vtable at +32 of hkpExtendedMeshShape, hkpStorageExtendedMeshShape; the class has there hkpExtendedMeshShape::getNumChildShapes there (same slot count); `this` is the subobject at that offset)
// sub_140c57600: returns cached int at +0x118; if negative, computes via sub_140b3e6b0 and caches it.
#include "types/hkpExtendedMeshShape.h"
extern "C" int hkpShapeContainer_getNumChildShapes(void* self);  // 140b3e6b0

extern "C" int sub_140c57600(hkpExtendedMeshShape* self /* src: LE_MAP */) {
    if (self->shapesSubparts.size >= 0)
        return self->shapesSubparts.size;
    int r = hkpShapeContainer_getNumChildShapes(self);
    self->shapesSubparts.size = r;
    return r;
}
