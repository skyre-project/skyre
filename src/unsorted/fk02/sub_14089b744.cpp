// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank,CombatPathDestinationRef>::~AutoRegisterCombatPathingRequestGeneric`adjustor{8}'  // src: GUESS (confidence: high) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x8 subobject (RTTI); adjustor thunk: this-0x8 then jmp sub_140893970 = VCombatPathDestinationRef::~VCombatPathDestinationRef)
// sub_14089b744: adjustor thunk (-8) to scalar deleting destructor sub_140893970
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct AutoRegisterCombatPathingRequestGeneric;
struct Opaque_14089b744_a1;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_93970(AutoRegisterCombatPathingRequestGeneric* self, char deleteFlags);  // 140893970

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_14089b744(Opaque_14089b744_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_93970((AutoRegisterCombatPathingRequestGeneric*)((char*)subobject - 8), deleteFlags);
}
