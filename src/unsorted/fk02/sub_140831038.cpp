// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterLight>::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_140845440; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterLight> base at +10)
// Virtual destructor adjuster thunk (-0x10) forwarding to sub_140845440
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterLight_delete(AutoRegisterCombatMagicCaster* self, char flags);  // 140845440

extern "C" AutoRegisterCombatMagicCaster* sub_140831038(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterLight_delete((AutoRegisterCombatMagicCaster*)(subobject - 0x10), deleteFlags);
}
