// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterStagger>::`scalar deleting destructor'`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_14083ea60; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterStagger> base at +20)
// sub_140830714: adjustor thunk (-0x20) to sub_14083ea60
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterStagger_delete(void* self, char flags);  // 14083ea60

extern "C" AutoRegisterCombatMagicCaster* sub_140830714(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterStagger_delete(subobject - 0x20, deleteFlags);
}
