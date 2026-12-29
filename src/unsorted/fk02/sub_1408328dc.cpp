// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterReanimate>::`scalar deleting destructor'`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_140830b90; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterReanimate> base at +20)
// sub_1408328dc: adjustor thunk (-0x20) to sub_140830b90
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;
struct Opaque_1408328dc_a1;
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterReanimate_delete(AutoRegisterCombatMagicCaster* self, char flags);  // 140830b90

extern "C" AutoRegisterCombatMagicCaster* sub_1408328dc(Opaque_1408328dc_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterReanimate_delete((AutoRegisterCombatMagicCaster*)((char*)subobject - 0x20), deleteFlags);
}
