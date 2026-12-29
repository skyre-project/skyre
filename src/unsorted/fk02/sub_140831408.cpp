// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterInvisibility>::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_140847740; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterInvisibility> base at +10)
// Adjuster thunk to sub_140847740 (-0x10)
#include "types/AutoRegisterCombatMagicCaster.h"
#include "types/AutoRegisterCombatObject.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_delete_47740(void* p, char freeFlags);  // 140847740

extern "C" AutoRegisterCombatMagicCaster* sub_140831408(AutoRegisterCombatObject* p, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_delete_47740((char*)p - 0x10, deleteFlags);
}
