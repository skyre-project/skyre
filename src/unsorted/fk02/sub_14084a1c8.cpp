// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterOffensive>::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_140832610; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterOffensive> base at +10)
// sub_14084a1c8: this-adjustor thunk (-0x10) to sub_140832610
#include "types/AutoRegisterCombatMagicCaster.h"
struct Opaque_14084a1c8_a1;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterOffensive_delete(void* self, char flags);  // 140832610

extern "C" AutoRegisterCombatMagicCaster* sub_14084a1c8(Opaque_14084a1c8_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterOffensive_delete((char*)subobject - 0x10, deleteFlags);
}
