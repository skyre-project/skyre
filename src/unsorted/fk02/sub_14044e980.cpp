// name: BGSNamedPackageData<IAITarget>::`vector deleting destructor'  // src: LE_MAP (??_E?$BGSNamedPackageData@VIAITarget@@@@W3AEPAXI@Z, matched by vtable slot 0x0 of ?$BGSNamedPackageData@VIAITarget@@ (+0x8))
// sub_14044e980: [thunk] adjustor{-8} to sub_14044ede0 (scalar deleting destructor)
#include "types/BGSNamedPackageData.h"

extern "C" BGSNamedPackageData* BGSNamedPackageData_IAITarget_delete_4ede0(void* self, unsigned int flags);  // 14044ede0

extern "C" BGSNamedPackageData* sub_14044e980(void* self, unsigned int flags) {
    return BGSNamedPackageData_IAITarget_delete_4ede0(static_cast<char*>(self) - 8, flags);
}
