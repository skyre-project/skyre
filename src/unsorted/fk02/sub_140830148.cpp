// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterRestore>::`scalar deleting destructor'`adjustor{8}'  // src: EXE (adjustor thunk: takes 8 off this and jumps to sub_14083bbd0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterRestore> base at +8)
// Adjustor thunk (-8) to scalar deleting destructor sub_14083bbd0
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_delete(void* p, char flags);  // 14083bbd0

extern "C" AutoRegisterCombatMagicCaster* sub_140830148(char* p, char flags) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_delete(p - 8, flags);
}
