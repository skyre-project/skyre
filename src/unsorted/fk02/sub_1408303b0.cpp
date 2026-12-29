// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterSummon>::`scalar deleting destructor'`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_14083c720; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterSummon> base at +20)
// sub_1408303b0: adjustor thunk (-0x20) to sub_14083c720
#include "types/AutoRegisterCombatMagicCaster.h"

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterSummon_delete(void* self, char flags);  // 14083c720

extern "C" AutoRegisterCombatMagicCaster* sub_1408303b0(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterSummon_delete(subobject - 0x20, deleteFlags);
}
