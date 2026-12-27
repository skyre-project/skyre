// BSIDirectAtModifierSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIDirectAtModifierSingleton.h
#include "types/BSIDirectAtModifierSingleton.h"
extern "C" void BSIDirectAtModifierSingleton_dtor(void* a);  // 140bb1b90
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_140bb1ba0  name: BSIDirectAtModifierSingleton::`scalar deleting destructor'  // src: LE_MAP (??_GBSIDirectAtModifierSingleton@@MAEPAXI@Z, matched by vtable slot 0x0 of BSIDirectAtModifierSingleton)
// sub_140bb1ba0: calls sub_140bb1b90(this); if (flags & 1) sub_1415a743c(this); returns this.
BSIDirectAtModifierSingleton* BSIDirectAtModifierSingleton::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bb1ba0);
    BSIDirectAtModifierSingleton_dtor(this);  // src: GUESS (low)
    // bit 0 of flags selects the extra call
    if ((flags & 1) != 0)
        operator_delete_sized((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
