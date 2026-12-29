// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterWard>::`scalar deleting destructor'`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_14083b2b0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterWard> base at +20)
// sub_14082fda0: adjustor{32} thunk to scalar deleting destructor sub_14083b2b0
#include "types/AutoRegisterCombatMagicCaster.h"

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterWard_delete(void* self, char flags);  // 14083b2b0

extern "C" AutoRegisterCombatMagicCaster* sub_14082fda0(void* self, char flags) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterWard_delete(static_cast<char*>(self) - 0x20, flags);
}
