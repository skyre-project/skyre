// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterCloak>::`scalar deleting destructor'`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_140843370; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterCloak> base at +18)
// Adjustor thunk (-0x18) to sub_140843370
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_delete(void* a1, char a2);  // 140843370

extern "C" AutoRegisterCombatMagicCaster* sub_140830ce4(char* a1, char a2) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_delete(a1 - 0x18, a2);
}
