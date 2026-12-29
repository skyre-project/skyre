// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterInvisibility>::`scalar deleting destructor'`adjustor{40}'  // src: EXE (adjustor thunk: takes 40 off this and jumps to sub_140847740; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterInvisibility> base at +28)
// Adjustor thunk (-0x28) to sub_140847740
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_delete_47740(void* p, char freeFlags);  // 140847740

extern "C" AutoRegisterCombatMagicCaster* sub_14083142c(void* p, char deleteFlags /* src: GUESS (high) */) {
    return AutoRegisterCombatMagicCaster_delete_47740(static_cast<char*>(p) - 0x28, deleteFlags);
}
