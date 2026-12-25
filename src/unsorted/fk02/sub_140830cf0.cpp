// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterCloak>::`scalar deleting destructor'`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_140843370; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterCloak> base at +20)
// sub_140830cf0: adjustor thunk (-0x20) to sub_140843370
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_delete(void* a1, char a2);  // 140843370

extern "C" AutoRegisterCombatMagicCaster* sub_140830cf0(char* a1, char a2) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_delete(a1 - 0x20, a2);
}
