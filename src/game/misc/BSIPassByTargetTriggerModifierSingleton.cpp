// BSIPassByTargetTriggerModifierSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIPassByTargetTriggerModifierSingleton.h
#include "types/BSIPassByTargetTriggerModifierSingleton.h"
extern "C" void BSIPassByTargetTriggerModifierSingleton_dtor(void* a);  // 140bb1c00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140bb1c10  name: BSIPassByTargetTriggerModifierSingleton::`scalar deleting destructor'  // src: FO4_PDB (BSIPassByTargetTriggerModifierSingleton::`scalar deleting destructor', vtable sim 0.97)
// sub_140bb1c10: call sub_140bb1c00(this); if (flags & 1) sub_1415a743c(this, 8); return this.
BSIPassByTargetTriggerModifierSingleton* BSIPassByTargetTriggerModifierSingleton::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bb1c10);
    BSIPassByTargetTriggerModifierSingleton_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
