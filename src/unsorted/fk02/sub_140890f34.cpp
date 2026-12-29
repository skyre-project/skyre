// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::~AutoRegisterCombatPathingRequestGeneric`adjustor{8}'  // src: GUESS (confidence: high) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x8 subobject (RTTI); adjustor thunk: this-0x8 then jmp sub_14088f860 = VCombatPathDestinationNone::~VCombatPathDestinationNone)
// sub_140890f34: adjustor thunk (-8) to sub_14088f860
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct AutoRegisterCombatPathingRequestGeneric;
struct Opaque_140890f34_a1;

extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_8f860(void* p, char flags);  // 14088f860

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_140890f34(Opaque_140890f34_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_8f860((char*)subobject - 8, deleteFlags);
}
