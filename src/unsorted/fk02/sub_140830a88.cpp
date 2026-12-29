// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterDisarm>::`scalar deleting destructor'`adjustor{8}'  // src: EXE (adjustor thunk: takes 8 off this and jumps to sub_1408411f0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterDisarm> base at +8)
// sub_140830a88: this-adjustor thunk (-8) to sub_1408411f0
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterDisarm_delete(AutoRegisterCombatMagicCaster* self, char flags);  // 1408411f0

extern "C" AutoRegisterCombatMagicCaster* sub_140830a88(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterDisarm_delete((AutoRegisterCombatMagicCaster*)(subobject - 8), deleteFlags);
}
