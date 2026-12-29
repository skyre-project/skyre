// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathBuilderFactoryBase; the LE vtable of the class has the same number of slots and this function there; 25 of 25 other sourced functions in this slot have the name)
// sub_14089e950: adjustor thunk (-8) to sub_1408a4250
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct AutoRegisterCombatPathingRequestGeneric;
struct Opaque_14089e950_a1;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_a4250(AutoRegisterCombatPathingRequestGeneric* self, char freeFlag);  // 1408a4250

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_14089e950(Opaque_14089e950_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_a4250((AutoRegisterCombatPathingRequestGeneric*)((char*)subobject - 8), deleteFlags);
}
