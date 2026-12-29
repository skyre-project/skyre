// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard,CombatPathDestinationLocation>::~AutoRegisterCombatPathingRequestGeneric`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1408bdaf0 = VCombatPathDestinationLocation::~VCombatPathDestinationLocation)
// Adjustor thunk for sub_1408bdaf0 (-0x10)
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct Opaque_1408c0b84_a1;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_bdaf0(void* self, char flags);  // 1408bdaf0

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_1408c0b84(Opaque_1408c0b84_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_bdaf0((char*)subobject - 0x10, deleteFlags);
}
