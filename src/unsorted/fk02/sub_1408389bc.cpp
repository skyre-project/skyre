// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterParalyze>::`scalar deleting destructor'`adjustor{40}'  // src: EXE (adjustor thunk: takes 40 off this and jumps to sub_1408314d0; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterParalyze> base at +28)
// sub_1408389bc: adjustor thunk (-0x28) to sub_1408314d0
#include "types/AutoRegisterCombatMagicCaster.h"
struct Opaque_1408389bc_a1;

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterParalyze_delete(void* self, char deleteFlags);  // 1408314d0

extern "C" AutoRegisterCombatMagicCaster* sub_1408389bc(Opaque_1408389bc_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterParalyze_delete((char*)subobject - 0x28, deleteFlags);
}
