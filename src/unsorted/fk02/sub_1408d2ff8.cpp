// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::~AutoRegisterCombatPathingRequestGeneric`adjustor{8}'  // src: GUESS (confidence: medium) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x8 subobject (RTTI); adjustor thunk: this-0x8 then jmp sub_1408d54a0 = VCombatPathDestinationNone::~VCombatPathDestinationNone)
// sub_1408d2ff8: adjustor thunk (-8) to sub_1408d54a0
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct AutoRegisterCombatPathingRequestGeneric;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_d54a0(void* self, char flags);  // 1408d54a0

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_1408d2ff8(void** subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_d54a0(subobject - 1, deleteFlags);
}
