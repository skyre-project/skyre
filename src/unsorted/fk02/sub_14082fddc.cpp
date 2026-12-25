// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterWard>::`scalar deleting destructor'`adjustor{40}'  // src: EXE (adjustor thunk: takes 40 off this and jumps to sub_14083b2b0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterWard> base at +28)
// sub_14082fddc: adjustor thunk (-0x28) to sub_14083b2b0
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterWard_delete(void* a1, char a2);  // 14083b2b0

extern "C" AutoRegisterCombatMagicCaster* sub_14082fddc(char* a1, char a2) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterWard_delete(a1 - 0x28, a2);
}
