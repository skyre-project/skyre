// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterCloak>::`scalar deleting destructor'`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_140843370; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterCloak> base at +20)
// sub_140830cf0: adjustor thunk (-0x20) to sub_140843370
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_delete(void* self, char flags);  // 140843370

extern "C" AutoRegisterCombatMagicCaster* sub_140830cf0(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterCloak_delete(subobject - 0x20, deleteFlags);
}
