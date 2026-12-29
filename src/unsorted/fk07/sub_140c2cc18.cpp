// name: hkpFastMeshShape::~hkpFastMeshShape`adjustor{32}'  // src: HAVOK_SDK (slot 0x0 of hkpShapeContainer: ~hkpShapeContainer(); class hkpFastMeshShape by the exe's RTTI, vtbl_141a10d68+0x0)
// sub_140c2cc18: adjustor thunk (-0x20) forwarding to scalar deleting destructor sub_140c2cc30
#include "types/hkpFastMeshShape.h"
#include "skd_derived.h"

extern "C" void* hkpFastMeshShape_dtor(hkpFastMeshShape* self, char flags);  // 140c2cc30

extern "C" void* sub_140c2cc18(hkpShapeContainer* self, char flags) {
    return hkpFastMeshShape_dtor(SKD_DERIVED(hkpFastMeshShape, self), flags);
}
