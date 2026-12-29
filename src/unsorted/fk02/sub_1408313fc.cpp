// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterInvisibility>::`scalar deleting destructor'`adjustor{8}'  // src: EXE (adjustor thunk: takes 8 off this and jumps to sub_140847740; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterInvisibility> base at +8)
// sub_1408313fc: adjustor thunk (-8) to sub_140847740
#include "types/AutoRegisterCombatMagicCaster.h"
#include "types/AutoRegisterCombatObject.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_delete_47740(void* p, char freeFlags);  // 140847740

extern "C" AutoRegisterCombatMagicCaster* sub_1408313fc(AutoRegisterCombatObject* p, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_delete_47740((char*)p - 8, deleteFlags);
}
