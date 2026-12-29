// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterBoundItem>::`scalar deleting destructor'`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_140849830; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterBoundItem> base at +18)
// sub_14083184c: adjuster thunk (-0x18) to sub_140849830
#include "types/AutoRegisterCombatMagicCaster.h"
struct AutoRegisterCombatMagicCaster;

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterBoundItem_delete(void* self, char freeFlags);  // 140849830

extern "C" AutoRegisterCombatMagicCaster* sub_14083184c(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterBoundItem_delete(subobject - 0x18, deleteFlags);
}
