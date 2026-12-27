// MagicTarget__IPostCreationModification: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicTarget__IPostCreationModification.h
#include "types/MagicTarget__IPostCreationModification.h"
extern "C" void MagicTarget_IPostCreationModification_dtor(void* obj /* src: GUESS (medium) */);  // 1405d1ac0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405c46a0  name: MagicTarget::IPostCreationModification::`scalar deleting destructor'  // src: LE_MAP (??_GIPostCreationModification@MagicTarget@@UAEPAXI@Z, matched by vtable slot 0x0 of MagicTarget::IPostCreationModification)
// sub_1405c46a0: calls sub_1405d1ac0(a1); if (a2 & 1) calls sub_1415a743c(a1, 8); returns a1.
MagicTarget__IPostCreationModification* MagicTarget__IPostCreationModification::Destruct_1405c46a0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1405c46a0);
    MagicTarget_IPostCreationModification_dtor(this);  // src: GUESS (low)
    // bit 0 of flags selects the extra call with argument 8
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
