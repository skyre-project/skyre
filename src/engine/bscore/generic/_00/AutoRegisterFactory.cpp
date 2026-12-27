// AutoRegisterFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterFactory.h
#include "types/AutoRegisterFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141924208[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14073c910  name: AutoRegisterFactory<BSTDerivedCreator<MountInteraction,RefrInteraction>,BSTCreateFactoryManager<RefrInteraction::INTERACT_METHOD,RefrInteraction,1> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$AutoRegisterFactory@U?$BSTDerivedCreator@VMountInteraction@@VRefrInteraction@@@@V?$BSTCreateFactoryManager@W4INTERACT_METHOD@RefrInteraction@@V2@$00@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$AutoRegisterFactory@U?$BSTDerivedCreator@VMountInteraction@@VRefrInteraction@@@@V?$BSTCreateFactoryManager@W4INTERACT_METHOD@RefrInteraction@@V2@$00@@)
// sub_14073c910: IBSTCreator<RefrInteraction> scalar deleting dtor (vptr store, optional free(this,8), return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MountInteraction(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14073c910);
    // Reset the vtable pointer first, as the dtor does.
    *((void**)this) = IBSTCreator_RefrInteraction_vftable;
    // Bit 0 of flags requests freeing the object (deleting dtor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}
