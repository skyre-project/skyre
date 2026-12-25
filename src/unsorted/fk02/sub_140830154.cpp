// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterRestore>::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_14083bbd0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterRestore> base at +10)
// sub_140830154 — [thunk]: adjust `this` by -0x10 and forward to sub_14083bbd0
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_delete(void* p, char flags);  // 14083bbd0

extern "C" AutoRegisterCombatMagicCaster* sub_140830154(char* p, char flags) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterRestore_delete(p - 0x10, flags);
}
