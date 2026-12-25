// name: [thunk]:AutoRegisterCombatMagicCaster<CombatMagicCasterInvisibility>::`scalar deleting destructor'`adjustor{32}'  // src: EXE (adjustor thunk: takes 32 off this and jumps to sub_140847740; RTTI: vtable slot 0 of the AutoRegisterCombatMagicCaster<CombatMagicCasterInvisibility> base at +20)
// Adjustor thunk (-0x20) forwarding to vector deleting destructor sub_140847740
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_delete_47740(void* p, char a2);  // 140847740

extern "C" AutoRegisterCombatMagicCaster* sub_140831420(char* a1, char a2) {
    return AutoRegisterCombatMagicCaster_delete_47740(a1 - 0x20, a2);
}
