// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterWard>::`scalar deleting destructor'`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_14083b2b0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterWard> base at +18)
// Adjustor thunk (-0x18) to sub_14083b2b0.
#include "types/AutoRegisterCombatMagicCaster.h"

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterWard_delete(void* a1, char a2);  // 14083b2b0

extern "C" AutoRegisterCombatMagicCaster* sub_14082fd94(char* a1, char a2) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterWard_delete(a1 - 0x18, a2);
}
