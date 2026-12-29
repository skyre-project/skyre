// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterSummon>::`scalar deleting destructor'`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_14083c720; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterSummon> base at +18)
// sub_1408303a4: adjustor thunk (-0x18) forwarding to sub_14083c720
#include "types/AutoRegisterCombatMagicCaster.h"
#include "types/AutoRegisterCombatObject.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterSummon_delete(void* self, char flags);  // 14083c720

extern "C" AutoRegisterCombatMagicCaster* sub_1408303a4(AutoRegisterCombatObject* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterSummon_delete((char*)subobject - 0x18, deleteFlags);
}
