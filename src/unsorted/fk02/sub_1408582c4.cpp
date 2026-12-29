// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard,CombatPathDestinationRef>::~AutoRegisterCombatPathingRequestGeneric`adjustor{8}'  // src: GUESS (confidence: medium) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x8 subobject (RTTI); adjustor thunk: this-0x8 then jmp sub_14085e5d0 = VCombatPathDestinationRef::~VCombatPathDestinationRef)
// sub_1408582c4: adjustor thunk (-8) to sub_14085e5d0
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct AutoRegisterCombatPathingRequestGeneric;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_5e5d0(void* self, char a2);  // 14085e5d0

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_1408582c4(void** subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_5e5d0(subobject - 1, deleteFlags);
}
