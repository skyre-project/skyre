// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterCloak>::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_140843370; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterCloak> base at +10)
// sub_140830cd8: adjustor thunk (-0x10) to scalar deleting destructor sub_140843370
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_delete(void* self, char flags);  // 140843370

extern "C" AutoRegisterCombatMagicCaster* sub_140830cd8(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_delete(subobject - 0x10, deleteFlags);
}
