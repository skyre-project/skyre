// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterArmor>::`scalar deleting destructor'`adjustor{8}'  // src: EXE (adjustor thunk: takes 8 off this and jumps to sub_14084a0b0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterArmor> base at +8)
// Adjustor thunk to sub_14084a0b0 (offset -8)
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_delete(AutoRegisterCombatMagicCaster* self, char flags);  // 14084a0b0

extern "C" AutoRegisterCombatMagicCaster* sub_140831e7c(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_delete((AutoRegisterCombatMagicCaster*)(subobject - 8), deleteFlags);
}
