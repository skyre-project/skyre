// name: hkpMeshShape::~hkpMeshShape`adjustor{32}'  // src: HAVOK_SDK (slot 0x0 of hkpShapeContainer: ~hkpShapeContainer(); class hkpMeshShape by the exe's RTTI, vtbl_141a16e40+0x0)
// sub_140c56874: adjustor thunk (-0x20) to sub_140c56880
#include "types/hkpMeshShape.h"
#include "skd_derived.h"
extern "C" long long hkpMeshShape_dtor_56880(hkpMeshShape* self, char flags);  // 140c56880

extern "C" long long sub_140c56874(hkpShapeContainer* self, char flags) {
    return hkpMeshShape_dtor_56880(SKD_DERIVED(hkpMeshShape, self), flags);
}
