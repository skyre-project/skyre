// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterScript>::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_140832680; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterScript> base at +10)
// sub_14083b278: adjustor thunk (-0x10) to sub_140832680
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
struct Opaque_14083b278_a1;

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterScript_delete(AutoRegisterCombatMagicCaster* self, char flags);  // 140832680

extern "C" AutoRegisterCombatMagicCaster* sub_14083b278(Opaque_14083b278_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterScript_delete((AutoRegisterCombatMagicCaster*)((char*)subobject - 0x10), deleteFlags);
}
