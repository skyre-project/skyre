// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterRestore>::`scalar deleting destructor'`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_14083bbd0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterRestore> base at +18)
// sub_140830160: this-adjusting (-0x18) deleting destructor thunk to sub_14083bbd0.
#include "types/AutoRegisterCombatMagicCaster.h"

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_delete(void* p, char flags);  // 14083bbd0

extern "C" AutoRegisterCombatMagicCaster* sub_140830160(char* p, char flags) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_delete(p - 0x18, flags);
}
