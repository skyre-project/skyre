// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterBoundItem>::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_140849830; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterBoundItem> base at +10)
// sub_140831814: this-adjustor thunk (-0x10) to sub_140849830
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterBoundItem_delete(void** self, char freeFlags);  // 140849830

extern "C" AutoRegisterCombatMagicCaster* sub_140831814(void** subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterBoundItem_delete(subobject - 2, deleteFlags);
}
