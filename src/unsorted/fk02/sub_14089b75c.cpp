// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard,CombatPathDestinationLocation>::~AutoRegisterCombatPathingRequestGeneric`adjustor{8}'  // src: GUESS (confidence: high) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x8 subobject (RTTI); adjustor thunk: this-0x8 then jmp sub_140893e30 = VCombatPathDestinationLocation::~VCombatPathDestinationLocation)
// Adjustor thunk subtracting 8 from this and tail-calling sub_140893e30
struct AutoRegisterCombatPathingRequestGeneric;
struct Opaque_14089b75c_a1;
extern "C" unsigned long long* AutoRegisterCombatPathingRequestGeneric_delete_93e30(AutoRegisterCombatPathingRequestGeneric* self, char a2);  // 140893e30

extern "C" unsigned long long* sub_14089b75c(Opaque_14089b75c_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_93e30((AutoRegisterCombatPathingRequestGeneric*)((char*)subobject - 8), deleteFlags);
}
