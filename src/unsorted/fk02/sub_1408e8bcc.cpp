// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::~AutoRegisterCombatPathingRequestGeneric`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1408eca00 = VCombatPathDestinationNone::~VCombatPathDestinationNone)
// Adjustor thunk to sub_1408eca00 (this - 0x10)
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct AutoRegisterCombatPathingRequestGeneric;
struct Opaque_1408e8bcc_a1;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_eca00(void* self, char flags);  // 1408eca00

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_1408e8bcc(Opaque_1408e8bcc_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_eca00((char*)subobject - 0x10, deleteFlags);
}
