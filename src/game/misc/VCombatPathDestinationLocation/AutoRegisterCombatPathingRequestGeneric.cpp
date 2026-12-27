// AutoRegisterCombatPathingRequestGeneric: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCombatPathingRequestGeneric.h
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
#include "global_names.h"  // global names
extern "C" char DAT_141943b88[];
extern "C" char DAT_1418dec28[];
extern "C" char DAT_1418dd898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140893e30  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard,CombatPathDestinationLocation>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard,CombatPathDestinationLocation>::`scalar deleting destructor', vtable sim 0.73)
// sub_140893e30: init three vptrs (CombatObject/PathBuilderFactory/BSPathingRequest); if (dl&1) free(this,0x18); return this
unsigned long long* AutoRegisterCombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyFlankDistant(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140893e30);
    ((unsigned long long*)this)[2] = (unsigned long long)IBSTCreator_CombatObject_vftable;
    ((unsigned long long*)this)[1] = (unsigned long long)IPathBuilderFactoryBase_vftable;
    ((unsigned long long*)this)[0] = (unsigned long long)IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return ((unsigned long long*)this);  // src: GUESS (low)
}

// sub_1408bdaf0  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard,CombatPathDestinationLocation>::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard,CombatPathDestinationLocation>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<BSPathingRequest> with IPathBuilderFactoryBase and IBSTCreator<CombatObject> bases; frees when flags & 1.
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyReturnToCombatArea(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408bdaf0);
    *(void**)&static_cast<AutoRegisterCombatObject&>(*this) = IBSTCreator_CombatObject_vftable;
    *(void**)&static_cast<AutoRegisterPathBuilderFactory&>(*this) = IPathBuilderFactoryBase_vftable;
    (*(void**)this) = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x18);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
