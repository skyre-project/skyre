// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterDisarm>::`scalar deleting destructor'`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_1408411f0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterDisarm> base at +18)
// Adjustor thunk (-0x18) forwarding to sub_1408411f0.
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterDisarm_delete(AutoRegisterCombatMagicCaster* self, char flags);  // 1408411f0

extern "C" AutoRegisterCombatMagicCaster* sub_140830ad8(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterDisarm_delete((AutoRegisterCombatMagicCaster*)(subobject - 0x18), deleteFlags);
}
