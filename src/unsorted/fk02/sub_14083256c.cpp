// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterTargetEffect>::`scalar deleting destructor'`adjustor{8}'  // src: EXE (adjustor thunk: takes 8 off this and jumps to sub_140830250; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterTargetEffect> base at +8)
// sub_14083256c: adjustor thunk (-8) to sub_140830250
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_delete_30250(void* self, char flags);  // 140830250

extern "C" AutoRegisterCombatMagicCaster* sub_14083256c(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_delete_30250(subobject - 8, deleteFlags);
}
