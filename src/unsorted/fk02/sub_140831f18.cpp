// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterArmor>::`scalar deleting destructor'`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_14084a0b0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterArmor> base at +18)
// Adjustor thunk (-0x18) forwarding to sub_14084a0b0
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_delete(AutoRegisterCombatMagicCaster* self, char flags);  // 14084a0b0

extern "C" AutoRegisterCombatMagicCaster* sub_140831f18(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_delete((AutoRegisterCombatMagicCaster*)(subobject - 0x18), deleteFlags);
}
