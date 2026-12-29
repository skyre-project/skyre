// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::~AutoRegisterCombatPathingRequestGeneric`adjustor{8}'  // src: GUESS (confidence: medium) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x8 subobject (RTTI); adjustor thunk: this-0x8 then jmp sub_1408bf900 = IBSTCreator::~IBSTCreator)
// sub_1408c0b90: adjustor thunk (-8) to sub_1408bf900
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
#include "types/AutoRegisterPathBuilderFactory.h"
struct AutoRegisterCombatPathingRequestGeneric;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_bf900(void* p, char flags);  // 1408bf900

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_1408c0b90(AutoRegisterPathBuilderFactory* p, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_bf900((char*)p - 8, deleteFlags);
}
