// AutoRegisterCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCreator.h
#include "types/AutoRegisterCreator.h"
#include "global_names.h"  // global names
extern "C" char DAT_141924208[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14073c940  name: AutoRegisterCreator<MountInteraction,BSTCreateFactoryManager<RefrInteraction::INTERACT_METHOD,RefrInteraction,1> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$AutoRegisterCreator@VMountInteraction@@V?$BSTCreateFactoryManager@W4INTERACT_METHOD@RefrInteraction@@V2@$00@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$AutoRegisterCreator@VMountInteraction@@V?$BSTCreateFactoryManager@W4INTERACT_METHOD@RefrInteraction@@V2@$00@@)
// sub_14073c940: IBSTCreator<RefrInteraction> scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MountInteraction(unsigned int flags) {
    SKD_FN(14073c940);
    *(char**)this = IBSTCreator_RefrInteraction_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
