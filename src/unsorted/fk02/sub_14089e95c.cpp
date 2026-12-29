// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::~AutoRegisterCombatPathingRequestGeneric`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1408a4250 = IBSTCreator<BSPathingRequest>::~IBSTCreator)
// sub_14089e95c: adjustor thunk (-0x10) to deleting destructor sub_1408a4250
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct AutoRegisterCombatPathingRequestGeneric;
struct Opaque_14089e95c_a1;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_a4250(AutoRegisterCombatPathingRequestGeneric* self, char freeFlag);  // 1408a4250

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_14089e95c(Opaque_14089e95c_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_a4250((AutoRegisterCombatPathingRequestGeneric*)((char*)subobject - 0x10), deleteFlags);
}
