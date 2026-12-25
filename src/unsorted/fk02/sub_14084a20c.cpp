// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterOffensive>::`scalar deleting destructor'`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_140832610; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterOffensive> base at +20)
// sub_14084a20c: adjustor thunk (-0x20) to sub_140832610
#include "types/AutoRegisterCombatMagicCaster.h"
struct Opaque_14084a20c_a1;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterOffensive_delete(void* a1, char a2);  // 140832610

extern "C" AutoRegisterCombatMagicCaster* sub_14084a20c(Opaque_14084a20c_a1* a1, char a2) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterOffensive_delete((char*)a1 - 0x20, a2);
}
