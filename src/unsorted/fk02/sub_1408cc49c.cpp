// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::~AutoRegisterCombatPathingRequestGeneric`adjustor{8}'  // src: GUESS (confidence: medium) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x8 subobject (RTTI); adjustor thunk: this-0x8 then jmp sub_1408cbf00 = VCombatPathDestinationNone::~VCombatPathDestinationNone)
// sub_1408cc49c: adjustor thunk (-8) to sub_1408cbf00
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct AutoRegisterCombatPathingRequestGeneric;
struct Opaque_1408cc49c_a1;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_cbf00(AutoRegisterCombatPathingRequestGeneric* self, char flags);  // 1408cbf00

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_1408cc49c(Opaque_1408cc49c_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_cbf00((AutoRegisterCombatPathingRequestGeneric*)((char*)subobject - 8), deleteFlags);
}
