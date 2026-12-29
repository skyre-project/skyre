// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterSummon>::`scalar deleting destructor'`adjustor{8}'  // src: EXE (adjustor thunk: takes 8 off this and jumps to sub_14083c720; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterSummon> base at +8)
// Adjustor thunk subtracting 8 from `this` and forwarding to sub_14083c720.
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterSummon_delete(void* self, char flags);  // 14083c720

extern "C" AutoRegisterCombatMagicCaster* sub_14083038c(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterSummon_delete(subobject - 8, deleteFlags);
}
