// name: hkpExtendedMeshShape::`vector deleting destructor'  // src: LE_MAP (??_EhkpExtendedMeshShape@@WBA@AEPAXI@Z, matched by vtable slot 0x0 of hkpExtendedMeshShape (+0x20))
// sub_140c58a94: adjustor thunk (-0x20) to sub_140c58aa0
#include "types/hkpExtendedMeshShape.h"
#include "skd_derived.h"
extern "C" void* hkpExtendedMeshShape_dtor_58aa0(hkpExtendedMeshShape* a1, char a2);  // 140c58aa0

extern "C" void* sub_140c58a94(hkpShapeContainer* self, char flags) {
    return hkpExtendedMeshShape_dtor_58aa0(SKD_DERIVED(hkpExtendedMeshShape, self), flags);
}
