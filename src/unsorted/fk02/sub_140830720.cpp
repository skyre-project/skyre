// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterStagger>::`scalar deleting destructor'`adjustor{40}'  // src: EXE (adjustor thunk: takes 40 off this and jumps to sub_14083ea60; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterStagger> base at +28)
// Adjuster thunk (-0x28) to sub_14083ea60.
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterStagger_delete(void* self, char flags);  // 14083ea60

extern "C" AutoRegisterCombatMagicCaster* sub_140830720(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterStagger_delete(subobject - 0x28, deleteFlags);
}
