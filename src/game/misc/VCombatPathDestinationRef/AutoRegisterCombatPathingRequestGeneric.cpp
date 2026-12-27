// AutoRegisterCombatPathingRequestGeneric: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCombatPathingRequestGeneric.h
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141943b88[];
extern "C" char DAT_1418dec28[];
extern "C" char DAT_1418dd898[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_14085e5d0  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard,CombatPathDestinationRef>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// sub_14085e5d0: ctor installing three vtables; optional call to sub_1415a743c when (a2&1).
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyFindTargetLocation(unsigned int flags /* src: GUESS (low) (only bit 0 is tested) */) {
    SKD_FN(14085e5d0);
    ((void**)this)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)this)[1] = IPathBuilderFactoryBase_vftable;
    ((void**)this)[0] = IBSTCreator_BSPathingRequest_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized((void**)this, 0x18);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140893970  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank,CombatPathDestinationRef>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<BSPathingRequest>; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
// sub_140893970: scalar deleting dtor for a 0x18-byte object with three vtables; frees when a2&1.
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::DeletingDtor_CombatPathingGoalPolicyFlank(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140893970);
    ((void**)this)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)this)[1] = IPathBuilderFactoryBase_vftable;
    ((void**)this)[0] = IBSTCreator_BSPathingRequest_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x18u);
    return this;  // src: GUESS (low)
}
