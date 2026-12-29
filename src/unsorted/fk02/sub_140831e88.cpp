// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterArmor>::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_14084a0b0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterArmor> base at +10)
// sub_140831e88: [thunk]: this-adjustor (-0x10) to sub_14084a0b0
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_delete(AutoRegisterCombatMagicCaster* self, char flags);  // 14084a0b0

extern "C" AutoRegisterCombatMagicCaster* sub_140831e88(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterArmor_delete((AutoRegisterCombatMagicCaster*)(subobject - 0x10), deleteFlags);
}
