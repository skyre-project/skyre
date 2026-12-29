// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::~AutoRegisterCombatPathingRequestGeneric`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1408bf900 = IBSTCreator::~IBSTCreator)
// Adjustor thunk subtracting 0x10 from this and forwarding to sub_1408bf900
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct AutoRegisterCombatPathingRequestGeneric;
struct Opaque_1408c0b9c_a1;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_bf900(void* p, char flags);  // 1408bf900

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_1408c0b9c(Opaque_1408c0b9c_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_bf900((char*)subobject - 0x10, deleteFlags);
}
