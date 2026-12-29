// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard,CombatPathDestinationRef>::~AutoRegisterCombatPathingRequestGeneric`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_14085e5d0 = VCombatPathDestinationRef::~VCombatPathDestinationRef)
// sub_1408582d0: adjustor thunk (-0x10) to sub_14085e5d0
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct AutoRegisterCombatPathingRequestGeneric;
struct Opaque_1408582d0_a1;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_5e5d0(void* self, char a2);  // 14085e5d0

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_1408582d0(Opaque_1408582d0_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_5e5d0((char*)subobject - 0x10, deleteFlags);
}
