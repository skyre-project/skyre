// name: BGSPackageDataRefOLD::`vector deleting destructor'  // src: LE_MAP (??_EBGSPackageDataRefOLD@@W3AEPAXI@Z, matched by vtable slot 0x0 of BGSPackageDataRefOLD (+0x8))
// Adjustor thunk (this -= 8) forwarding to deleting destructor sub_14044f0c0.
#include "types/BGSPackageDataRefOLD.h"
struct Opaque_14044e914_self;
extern "C" BGSPackageDataRefOLD* BGSPackageDataRefOLD_delete_4f0c0(void* self, char flag);  // 14044f0c0

extern "C" BGSPackageDataRefOLD* sub_14044e914(Opaque_14044e914_self* self, char flag) {
    return BGSPackageDataRefOLD_delete_4f0c0((char*)self - 8, flag);
}
