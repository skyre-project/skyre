// name: `anonymous namespace'::AutoRegisterCombatMagicCaster<CombatMagicCasterInvisibility>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140831414: adjustor thunk (-0x18) to sub_140847740
#include "types/AutoRegisterCombatMagicCaster.h"
extern "C" AutoRegisterCombatMagicCaster* AutoRegisterCombatMagicCaster_delete_47740(void* p, char freeFlags);  // 140847740

extern "C" AutoRegisterCombatMagicCaster* sub_140831414(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return AutoRegisterCombatMagicCaster_delete_47740(subobject - 0x18, deleteFlags);
}
