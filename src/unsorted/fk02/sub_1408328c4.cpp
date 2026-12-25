// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterReanimate>::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_140830b90; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterReanimate> base at +10)
// sub_1408328c4 — this-adjustor thunk (-0x10) to scalar/vector deleting destructor sub_140830b90
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
struct Opaque_1408328c4_a1;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterReanimate_delete(AutoRegisterCombatMagicCaster* a1, char a2);  // 140830b90

extern "C" AutoRegisterCombatMagicCaster* sub_1408328c4(Opaque_1408328c4_a1* a1, char a2) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterReanimate_delete((AutoRegisterCombatMagicCaster*)((char*)a1 - 0x10), a2);
}
