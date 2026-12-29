// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterTargetEffect>::`scalar deleting destructor'`adjustor{24}'  // src: EXE (adjustor thunk: takes 24 off this and jumps to sub_140830250; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterTargetEffect> base at +18)
// Adjustor thunk subtracting 0x18 from this and tail-calling sub_140830250
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_delete_30250(void* self, char flags);  // 140830250

extern "C" AutoRegisterCombatMagicCaster* sub_140832584(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_delete_30250(subobject - 0x18, deleteFlags);
}
