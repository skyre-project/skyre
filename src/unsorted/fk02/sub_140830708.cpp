// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterStagger>::`scalar deleting destructor'`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_14083ea60; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterStagger> base at +18)
// sub_140830708: adjustor thunk (-0x18) to sub_14083ea60
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterStagger_delete(void* a1, char a2);  // 14083ea60

extern "C" AutoRegisterCombatMagicCaster* sub_140830708(char* a1, char a2) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterStagger_delete(a1 - 0x18, a2);
}
