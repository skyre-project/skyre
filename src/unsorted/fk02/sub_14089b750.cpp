// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank,CombatPathDestinationRef>::~AutoRegisterCombatPathingRequestGeneric`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_140893970 = VCombatPathDestinationRef::~VCombatPathDestinationRef)
// sub_14089b750: this-adjustor thunk (-0x10) to sub_140893970
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct AutoRegisterCombatPathingRequestGeneric;
struct Opaque_14089b750_a1;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_93970(AutoRegisterCombatPathingRequestGeneric* self, char deleteFlags);  // 140893970

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_14089b750(Opaque_14089b750_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_93970((AutoRegisterCombatPathingRequestGeneric*)((char*)subobject - 0x10), deleteFlags);
}
