// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::~AutoRegisterCombatPathingRequestGeneric`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1408a25f0 = VCombatPathDestinationNone::~VCombatPathDestinationNone)
// Adjustor thunk (offset 0x10) forwarding to sub_1408a25f0.
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct AutoRegisterCombatPathingRequestGeneric;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_a25f0(void* self, char deleteFlags);  // 1408a25f0

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_14089e944(void** subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_a25f0(subobject - 2, deleteFlags);
}
