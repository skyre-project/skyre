// name: hkpStorageMeshShape::~hkpStorageMeshShape`adjustor{32}'  // src: HAVOK_SDK (slot 0x0 of hkpShapeContainer: ~hkpShapeContainer(); class hkpStorageMeshShape by the exe's RTTI, vtbl_141a103f0+0x0)
// sub_140c2903c: adjustor thunk (-0x20) to sub_140c290d0
#include "types/hkpStorageMeshShape.h"
#include "skd_derived.h"
extern "C" void* hkpStorageMeshShape_dtor_290d0(hkpStorageMeshShape* self, char flags);  // 140c290d0

extern "C" void* sub_140c2903c(hkpShapeContainer* self, char flags) {
    return hkpStorageMeshShape_dtor_290d0(SKD_DERIVED(hkpStorageMeshShape, self), flags);
}
