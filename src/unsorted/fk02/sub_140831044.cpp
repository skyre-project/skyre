// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterLight>::`scalar deleting destructor'`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_140845440; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterLight> base at +18)
// sub_140831044: adjustor thunk (-0x18) to sub_140845440
#include "types/AutoRegisterCombatMagicCaster.h"
#include <stdint.h>
struct AutoRegisterCombatMagicCaster;

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterLight_delete(AutoRegisterCombatMagicCaster* a1, char a2);  // 140845440

extern "C" AutoRegisterCombatMagicCaster* sub_140831044(char* a1, char a2) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterLight_delete((AutoRegisterCombatMagicCaster*)(a1 - 0x18), a2);
}
