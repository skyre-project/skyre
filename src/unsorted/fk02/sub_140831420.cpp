// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterInvisibility>::`scalar deleting destructor'`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_140847740; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterInvisibility> base at +20)
// Adjustor thunk (-0x20) forwarding to vector deleting destructor sub_140847740
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_delete_47740(void* p, char freeFlags);  // 140847740

extern "C" AutoRegisterCombatMagicCaster* sub_140831420(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_delete_47740(subobject - 0x20, deleteFlags);
}
