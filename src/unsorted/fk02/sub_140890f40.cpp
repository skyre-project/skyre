// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::~AutoRegisterCombatPathingRequestGeneric`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_14088f860 = VCombatPathDestinationNone::~VCombatPathDestinationNone)
// Adjusts this pointer by -0x10 and forwards to sub_14088f860.
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct AutoRegisterCombatPathingRequestGeneric;
struct Opaque_140890f40_p;

extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_8f860(void* p, char flags);  // 14088f860

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_140890f40(Opaque_140890f40_p* p, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_8f860((char*)p - 0x10, deleteFlags);
}
