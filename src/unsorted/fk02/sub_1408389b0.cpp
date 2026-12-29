// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterParalyze>::`scalar deleting destructor'`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_1408314d0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterParalyze> base at +20)
// sub_1408389b0: this-adjustor thunk (-0x20) to sub_1408314d0
#include "types/AutoRegisterCombatMagicCaster.h"
struct Opaque_1408389b0_a1;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterParalyze_delete(void* self, char deleteFlags);  // 1408314d0

extern "C" AutoRegisterCombatMagicCaster* sub_1408389b0(Opaque_1408389b0_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterParalyze_delete((char*)subobject - 0x20, deleteFlags);
}
