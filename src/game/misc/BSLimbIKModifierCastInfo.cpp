// BSLimbIKModifierCastInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLimbIKModifierCastInfo.h
#include "types/BSLimbIKModifierCastInfo.h"
extern "C" void BSLimbIKModifierCastInfo_dtor(void* a);  // 140baf0e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140baf170  name: BSLimbIKModifierCastInfo::`scalar deleting destructor'  // src: LE_MAP (??_GBSLimbIKModifierCastInfo@@UAEPAXI@Z, matched by vtable slot 0x0 of BSLimbIKModifierCastInfo)
// sub_140baf170: Destroys the object; the caller's flag says whether its memory is freed too.
BSLimbIKModifierCastInfo* BSLimbIKModifierCastInfo::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140baf170);
    BSLimbIKModifierCastInfo_dtor(this);
    // bit 0 of flags selects the extra call with argument 8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
