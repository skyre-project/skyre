// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterArmor>::`scalar deleting destructor'`adjustor{8}'  // src: EXE (adjustor thunk: takes 8 off this and jumps to sub_14084a0b0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterArmor> base at +8)
// Adjustor thunk to sub_14084a0b0 (offset -8)
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_delete(AutoRegisterCombatMagicCaster* a1, char a2);  // 14084a0b0

extern "C" AutoRegisterCombatMagicCaster* sub_140831e7c(char* a1, char a2) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_delete((AutoRegisterCombatMagicCaster*)(a1 - 8), a2);
}
