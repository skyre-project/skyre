// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterDisarm>::`scalar deleting destructor'`adjustor{40}'  // src: EXE (adjustor thunk: takes 40 off this and jumps to sub_1408411f0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterDisarm> base at +28)
// sub_140830af0: this-adjuster thunk (-0x28) to sub_1408411f0
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterDisarm_delete(AutoRegisterCombatMagicCaster* self, char flags);  // 1408411f0

extern "C" AutoRegisterCombatMagicCaster* sub_140830af0(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterDisarm_delete((AutoRegisterCombatMagicCaster*)(subobject - 0x28), deleteFlags);
}
