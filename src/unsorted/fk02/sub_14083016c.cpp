// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterRestore>::`scalar deleting destructor'`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_14083bbd0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterRestore> base at +20)
// Adjustor thunk subtracting 0x20 from this and tail-calling sub_14083bbd0.
#include "types/AutoRegisterCombatMagicCaster.h"

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_delete(void* p, char flags);  // 14083bbd0

extern "C" AutoRegisterCombatMagicCaster* sub_14083016c(char* p, char flags) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_delete(p - 0x20, flags);
}
