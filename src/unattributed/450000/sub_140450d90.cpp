// name: BGSPackageDataObjectList::`vector deleting destructor'  // src: LE_MAP (??_EBGSPackageDataObjectList@@W3AEPAXI@Z, matched by vtable slot 0x0 of BGSPackageDataObjectList (+0x8))
// sub_140450d90: adjustor thunk (-8) forwarding to scalar deleting destructor sub_140452610
#include "types/BGSPackageDataObjectList.h"
#include "types/IPackageData.h"
extern "C" void* BGSPackageDataObjectList_delete_52610(void** self, char a2);  // 140452610

extern "C" BGSPackageDataObjectList* sub_140450d90(IPackageData* self /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (low) */) {
    // Adjustor: step back 8 bytes from the secondary base to reach the primary object.
    return (BGSPackageDataObjectList*)BGSPackageDataObjectList_delete_52610((void**)self - 1, deleteFlags);
}
