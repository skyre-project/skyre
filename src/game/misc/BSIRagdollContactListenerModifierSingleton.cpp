// BSIRagdollContactListenerModifierSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIRagdollContactListenerModifierSingleton.h
#include "types/BSIRagdollContactListenerModifierSingleton.h"
extern "C" void BSIRagdollContactListenerModifierSingleton_dtor(void* a);  // 140bb1cb0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140bb1cc0  name: BSIRagdollContactListenerModifierSingleton::`scalar deleting destructor'  // src: LE_MAP (??_GBSIRagdollContactListenerModifierSingleton@@MAEPAXI@Z, matched by vtable slot 0x0 of BSIRagdollContactListenerModifierSingleton)
// sub_140bb1cc0: run sub_140bb1cb0 on the object; if (flags & 1), call sub_1415a743c(obj, 8); return obj. (src: GUESS (low))
BSIRagdollContactListenerModifierSingleton* BSIRagdollContactListenerModifierSingleton::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bb1cc0);
    BSIRagdollContactListenerModifierSingleton_dtor(this);  // src: GUESS (low)
    if (flags & 1)  // bit 0 requests the extra call
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
