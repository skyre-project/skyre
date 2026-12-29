// name: hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape`adjustor{32}'  // src: HAVOK_SDK (slot 0x0 of hkpShapeContainer: ~hkpShapeContainer(); class hkpStorageExtendedMeshShape by the exe's RTTI, vtbl_141a104f8+0x0)
// Adjuster thunk (-0x20) forwarding to scalar deleting destructor sub_140c2aad0
#include "types/hkpShapeContainer.h"
extern "C" void* hkpStorageExtendedMeshShape_dtor_2aad0(void* self, char flags);  // 140c2aad0

extern "C" void* sub_140c2a9b8(hkpShapeContainer* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return hkpStorageExtendedMeshShape_dtor_2aad0((char*)subobject - 0x20, deleteFlags);
}
