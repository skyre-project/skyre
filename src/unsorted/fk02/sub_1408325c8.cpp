// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterTargetEffect>::`scalar deleting destructor'`adjustor{40}'  // src: EXE (adjustor thunk: takes 40 off this and jumps to sub_140830250; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterTargetEffect> base at +28)
// sub_1408325c8: this-adjustor thunk (-0x28) to sub_140830250
#include "types/AutoRegisterCombatMagicCaster.h"
struct Opaque_1408325c8_a1;

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_delete_30250(void* self, char flags);  // 140830250

extern "C" AutoRegisterCombatMagicCaster* sub_1408325c8(Opaque_1408325c8_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_delete_30250((char*)subobject - 0x28, deleteFlags);
}
