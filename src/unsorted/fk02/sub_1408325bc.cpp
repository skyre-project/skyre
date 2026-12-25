// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterTargetEffect>::`scalar deleting destructor'`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_140830250; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterTargetEffect> base at +20)
// Adjustor thunk (-0x20) to sub_140830250.
#include "types/AutoRegisterCombatMagicCaster.h"

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_delete_30250(void* a1, char a2);  // 140830250

extern "C" AutoRegisterCombatMagicCaster* sub_1408325bc(char* a1, char a2) {
    return AutoRegisterCombatMagicCaster_delete_30250(a1 - 0x20, a2);
}
