// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterBoundItem>::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_140849830; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterBoundItem> base at +10)
// sub_140831814: this-adjustor thunk (-0x10) to sub_140849830
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterBoundItem_delete(void** a1, char a2);  // 140849830

extern "C" AutoRegisterCombatMagicCaster* sub_140831814(void** a1, char a2) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterBoundItem_delete(a1 - 2, a2);
}
