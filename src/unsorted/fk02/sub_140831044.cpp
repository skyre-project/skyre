// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterLight>::`scalar deleting destructor'`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_140845440; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterLight> base at +18)
// sub_140831044: adjustor thunk (-0x18) to sub_140845440
#include "types/AutoRegisterCombatMagicCaster.h"
#include <stdint.h>
struct AutoRegisterCombatMagicCaster;

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterLight_delete(AutoRegisterCombatMagicCaster* self, char flags);  // 140845440

extern "C" AutoRegisterCombatMagicCaster* sub_140831044(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterLight_delete((AutoRegisterCombatMagicCaster*)(subobject - 0x18), deleteFlags);
}
