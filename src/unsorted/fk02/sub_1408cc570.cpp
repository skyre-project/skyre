// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::~AutoRegisterCombatPathingRequestGeneric`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1408cc520 = VCombatPathDestinationNone::~VCombatPathDestinationNone)
// sub_1408cc570: adjustor thunk (-0x10) to scalar deleting destructor sub_1408cc520
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
struct AutoRegisterCombatPathingRequestGeneric;
struct Opaque_1408cc570_a1;
extern "C" AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric_delete_cc520(AutoRegisterCombatPathingRequestGeneric* self, char flags);  // 1408cc520

extern "C" AutoRegisterCombatPathingRequestGeneric* sub_1408cc570(Opaque_1408cc570_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_cc520((AutoRegisterCombatPathingRequestGeneric*)((char*)subobject - 0x10), deleteFlags);
}
