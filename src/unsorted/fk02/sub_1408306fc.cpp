// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterStagger>::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_14083ea60; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterStagger> base at +10)
// sub_1408306fc: this-adjustor thunk (-0x10) to sub_14083ea60
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterStagger_delete(void* self, char flags);  // 14083ea60

extern "C" AutoRegisterCombatMagicCaster* sub_1408306fc(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterStagger_delete(subobject - 0x10, deleteFlags);
}
