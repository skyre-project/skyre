// name: hkpExtendedMeshShape::getCollisionFilterInfo  // src: HAVOK_SDK (slot of the vtable at +32 of hkpExtendedMeshShape, hkpStorageExtendedMeshShape; the class has there hkpExtendedMeshShape::getCollisionFilterInfo there (same slot count); `this` is the subobject at that offset)
// sub_140c580b0: rebase this by -0x20, call sub_140c57aa0; return *result or *(p+0x134)
#include "types/hkpExtendedMeshShape.h"
#include "second_base.h"

extern "C" void* sub_140c57aa0(void* p, int handle);

extern "C" unsigned int sub_140c580b0(void* basePart, int key) {
    hkpExtendedMeshShape* const self = WholeObject<hkpExtendedMeshShape, 0x20>(basePart);  // called through the hkpShapeContainer part at 20
    unsigned int* v = (unsigned int*)sub_140c57aa0(self, key);
    if (v)
        return *v;
    return self->defaultCollisionFilterInfo;
}
