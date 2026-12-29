// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard,CombatPathDestinationLocation>::~AutoRegisterCombatPathingRequestGeneric`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPol's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_140893e30 = VCombatPathDestinationLocation::~VCombatPathDestinationLocation)
// sub_14089b768: adjustor thunk (-0x10) to sub_140893e30
struct AutoRegisterCombatPathingRequestGeneric;

// Opaque_14089b768_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14089b768_a1;
extern "C" unsigned long long* AutoRegisterCombatPathingRequestGeneric_delete_93e30(AutoRegisterCombatPathingRequestGeneric* self, char a2);  // 140893e30

extern "C" unsigned long long* sub_14089b768(Opaque_14089b768_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatPathingRequestGeneric_delete_93e30((AutoRegisterCombatPathingRequestGeneric*)((char*)subobject - 0x10), deleteFlags);
}
