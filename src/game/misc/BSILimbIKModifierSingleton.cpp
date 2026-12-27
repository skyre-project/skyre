// BSILimbIKModifierSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSILimbIKModifierSingleton.h
#include "types/BSILimbIKModifierSingleton.h"
extern "C" void BSILimbIKModifierSingleton_dtor(void* a);  // 140baf120
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140baf130  name: BSILimbIKModifierSingleton::`scalar deleting destructor'  // src: LE_MAP (??_GBSILimbIKModifierSingleton@@MAEPAXI@Z, matched by vtable slot 0x0 of BSILimbIKModifierSingleton)
// sub_140baf130: scalar-deleting-style wrapper: sub_140baf120(this); if (flags & 1) free(this, 8); return this.
BSILimbIKModifierSingleton* BSILimbIKModifierSingleton::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140baf130);
    BSILimbIKModifierSingleton_dtor(this);  // src: GUESS (low)
    // bit 0 of flags requests freeing the object (deleting variant)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
