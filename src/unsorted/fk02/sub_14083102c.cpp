// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterLight>::`scalar deleting destructor'`adjustor{8}'  // src: EXE (adjustor thunk: takes 8 off this and jumps to sub_140845440; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterLight> base at +8)
// sub_14083102c: adjustor thunk (-8) to scalar deleting destructor sub_140845440
#include "types/AutoRegisterCombatMagicCaster.h"
#include <stdint.h>
struct AutoRegisterCombatMagicCaster;

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterLight_delete(AutoRegisterCombatMagicCaster* a1, char a2);  // 140845440

extern "C" AutoRegisterCombatMagicCaster* sub_14083102c(char* a1, char a2) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterLight_delete((AutoRegisterCombatMagicCaster*)(a1 - 8), a2);
}
