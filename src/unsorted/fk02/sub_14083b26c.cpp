// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterScript>::`scalar deleting destructor'`adjustor{8}'  // src: EXE (adjustor thunk: takes 8 off this and jumps to sub_140832680; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterScript> base at +8)
// sub_14083b26c: adjustor thunk (-8) to sub_140832680
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
struct Opaque_14083b26c_a1;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterScript_delete(AutoRegisterCombatMagicCaster* self, char flags);  // 140832680

extern "C" AutoRegisterCombatMagicCaster* sub_14083b26c(Opaque_14083b26c_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterScript_delete((AutoRegisterCombatMagicCaster*)((char*)subobject - 8), deleteFlags);
}
