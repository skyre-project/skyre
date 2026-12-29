// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterBoundItem>::`scalar deleting destructor'`adjustor{40}'  // src: EXE (adjustor thunk: takes 40 off this and jumps to sub_140849830; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterBoundItem> base at +28)
// Adjustor thunk (-0x28) to scalar deleting destructor sub_140849830
#include "types/AutoRegisterCombatMagicCaster.h"
#include <stdint.h>
struct AutoRegisterCombatMagicCaster;

extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_CombatMagicCasterBoundItem_delete(void* self, char freeFlags);  // 140849830

extern "C" AutoRegisterCombatMagicCaster* sub_140831864(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_CombatMagicCasterBoundItem_delete(subobject - 0x28, deleteFlags);
}
