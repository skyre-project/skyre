// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterReanimate>::`scalar deleting destructor'`adjustor{8}'  // src: EXE (adjustor thunk: takes 8 off this and jumps to sub_140830b90; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterReanimate> base at +8)
// sub_1408328b8: adjuster thunk (-8) to sub_140830b90
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
struct Opaque_1408328b8_a1;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterReanimate_delete(AutoRegisterCombatMagicCaster* a1, char a2);  // 140830b90

extern "C" AutoRegisterCombatMagicCaster* sub_1408328b8(Opaque_1408328b8_a1* a1, char a2) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterReanimate_delete((AutoRegisterCombatMagicCaster*)((char*)a1 - 8), a2);
}
