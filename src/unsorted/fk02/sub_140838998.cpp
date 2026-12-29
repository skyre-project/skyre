// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterParalyze>::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_1408314d0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterParalyze> base at +10)
// sub_140838998: adjuster thunk (-0x10) to sub_1408314d0
#include "types/AutoRegisterCombatMagicCaster.h"
struct Opaque_140838998_a1;

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterParalyze_delete(void* self, char deleteFlags);  // 1408314d0

extern "C" AutoRegisterCombatMagicCaster* sub_140838998(Opaque_140838998_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterParalyze_delete((char*)subobject - 0x10, deleteFlags);
}
