// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterArmor>::`scalar deleting destructor'`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_14084a0b0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterArmor> base at +20)
// sub_140831f48: adjustor thunk (-0x20) forwarding to sub_14084a0b0
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_delete(AutoRegisterCombatMagicCaster* self, char flags);  // 14084a0b0

extern "C" AutoRegisterCombatMagicCaster* sub_140831f48(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_delete((AutoRegisterCombatMagicCaster*)(subobject - 0x20), deleteFlags);
}
