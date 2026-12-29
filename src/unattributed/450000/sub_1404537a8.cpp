// name: BGSPackageDataRef::`vector deleting destructor'  // src: LE_MAP (??_EBGSPackageDataRef@@W3AEPAXI@Z, matched by vtable slot 0x0 of BGSPackageDataRef (+0x8))
// Adjustor thunk (-8) to scalar deleting destructor sub_140454170.
#include "types/BGSPackageDataRef.h"
#include "types/IPackageData.h"
extern "C" void* BGSPackageDataRef_delete_54170(void* self, char flags);  // 140454170

extern "C" BGSPackageDataRef* sub_1404537a8(IPackageData* self /* src: GUESS (medium) */, char freeFlags /* src: GUESS (low) */) {
    return (BGSPackageDataRef*)BGSPackageDataRef_delete_54170((char*)self - 8, freeFlags);
}
