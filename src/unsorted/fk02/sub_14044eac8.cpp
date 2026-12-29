// name: BGSNamedPackageData<IPackageDataAIWorldLocationHandle>::`vector deleting destructor'  // src: LE_MAP (??_E?$BGSNamedPackageData@VIPackageDataAIWorldLocationHandle@@@@W3AEPAXI@Z, matched by vtable slot 0x0 of ?$BGSNamedPackageData@VIPackageDataAIWorldLocationHandle@@ (+0x8))
// sub_14044eac8: adjustor thunk (-8) to sub_14044f2a0
#include "types/BGSNamedPackageData.h"
struct BGSNamedPackageData;
struct Opaque_14044eac8_a1;
extern "C" BGSNamedPackageData* BGSNamedPackageData_IPackageDataAIWorldLocationHandle_delete_4f2a0(void* self, char flags);  // 14044f2a0

extern "C" BGSNamedPackageData* sub_14044eac8(Opaque_14044eac8_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BGSNamedPackageData_IPackageDataAIWorldLocationHandle_delete_4f2a0((char*)subobject - 8, deleteFlags);
}
