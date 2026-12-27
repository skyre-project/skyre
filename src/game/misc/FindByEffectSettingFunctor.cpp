// FindByEffectSettingFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FindByEffectSettingFunctor.h
#include "types/FindByEffectSettingFunctor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e32a0[];

// sub_1402405f0  name: FindByEffectSettingFunctor::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of MagicItemTraversalFunctor; 14 of 14 other sourced functions in this slot have the name)
FindByEffectSettingFunctor* FindByEffectSettingFunctor::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1402405f0);
    *((void**)this) = MagicItemTraversalFunctor_vftable;  // installs the vtable
    if (flags & 1)  // bit 0 set: release the 0x20-byte object
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
