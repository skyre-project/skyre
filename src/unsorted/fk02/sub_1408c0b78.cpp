// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard,CombatPathDestinationLocation>::~AutoRegisterCombatPathingRequestGeneric`adjustor{8}'  // src: GUESS (confidence: medium) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x8 subobject (RTTI); adjustor thunk: this-0x8 then jmp sub_1408bdaf0 = VCombatPathDestinationLocation::~VCombatPathDestinationLocation)
// Adjustor thunk subtracting 8 from this and tail-calling sub_1408bdaf0.
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct Opaque_1408c0b78_a1;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_bdaf0(void* self, char flags);  // 1408bdaf0

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_1408c0b78(Opaque_1408c0b78_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_bdaf0((char*)subobject - 8, deleteFlags);
}
