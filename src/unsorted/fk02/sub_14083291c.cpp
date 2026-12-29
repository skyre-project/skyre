// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterReanimate>::`scalar deleting destructor'`adjustor{40}'  // src: EXE (adjustor thunk: takes 40 off this and jumps to sub_140830b90; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterReanimate> base at +28)
// sub_14083291c: adjustor thunk (-0x28) to sub_140830b90
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
struct Opaque_14083291c_a1;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterReanimate_delete(AutoRegisterCombatMagicCaster* self, char flags);  // 140830b90

extern "C" AutoRegisterCombatMagicCaster* sub_14083291c(Opaque_14083291c_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterReanimate_delete((AutoRegisterCombatMagicCaster*)((char*)subobject - 0x28), deleteFlags);
}
