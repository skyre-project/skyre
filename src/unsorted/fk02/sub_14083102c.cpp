// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterLight>::`scalar deleting destructor'`adjustor{8}'  // src: EXE (adjustor thunk: takes 8 off this and jumps to sub_140845440; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterLight> base at +8)
// sub_14083102c: adjustor thunk (-8) to scalar deleting destructor sub_140845440
#include "types/AutoRegisterCombatMagicCaster.h"
#include <stdint.h>
struct AutoRegisterCombatMagicCaster;

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterLight_delete(AutoRegisterCombatMagicCaster* self, char flags);  // 140845440

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" AutoRegisterCombatMagicCaster* sub_14083102c(char* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterLight_delete((AutoRegisterCombatMagicCaster*)(object - 8), flags);
}
