// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterWard>::`scalar deleting destructor'`adjustor{40}'  // src: EXE (adjustor thunk: takes 40 off this and jumps to sub_14083b2b0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterWard> base at +28)
// sub_14082fddc: adjustor thunk (-0x28) to sub_14083b2b0
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterWard_delete(void* self, char flags);  // 14083b2b0

extern "C" AutoRegisterCombatMagicCaster* sub_14082fddc(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterWard_delete(subobject - 0x28, deleteFlags);
}
