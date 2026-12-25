// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterWard>::`scalar deleting destructor'`adjustor{8}'  // src: EXE (adjustor thunk: takes 8 off this and jumps to sub_14083b2b0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterWard> base at +8)
// Adjustor thunk subtracting 8 from this and tail-calling sub_14083b2b0
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterWard_delete(void* a1, char a2);  // 14083b2b0

extern "C" AutoRegisterCombatMagicCaster* sub_14082fd7c(char* a1, char a2) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterWard_delete(a1 - 8, a2);
}
