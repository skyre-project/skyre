// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterParalyze>::`scalar deleting destructor'`adjustor{8}'  // src: EXE (adjustor thunk: takes 8 off this and jumps to sub_1408314d0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterParalyze> base at +8)
// sub_14083898c: virtual-base adjuster thunk to sub_1408314d0 (this - 8)
#include "types/AutoRegisterCombatMagicCaster.h"
struct Opaque_14083898c_a1;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterParalyze_delete(void* self, char deleteFlags);  // 1408314d0

extern "C" AutoRegisterCombatMagicCaster* sub_14083898c(Opaque_14083898c_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterParalyze_delete((char*)subobject - 8, deleteFlags);
}
