// name: `anonymous namespace'::AutoRegisterCombatMagicCaster<CombatMagicCasterSummon>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083c720: IBSTCreator<CombatObject> vtable init + conditional sized free (scalar deleting dtor)
#include "types/AutoRegisterCombatMagicCaster.h"
#include "global_names.h"  // global names
extern "C" char DAT_141943b88[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" AutoRegisterCombatMagicCaster* sub_14083c720(AutoRegisterCombatMagicCaster* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // Six vtable-style pointer slots, all set to the same table address.
    void** slots = (void**)self;  // src: GUESS (medium)
    slots[5] = IBSTCreator_CombatObject_vftable;
    slots[4] = IBSTCreator_CombatObject_vftable;
    slots[3] = IBSTCreator_CombatObject_vftable;
    slots[2] = IBSTCreator_CombatObject_vftable;
    slots[1] = IBSTCreator_CombatObject_vftable;
    slots[0] = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object (size 0x30) after the reset.
    if (flags & 1)
        operator_delete_sized(self, 0x30);
    return self;  // src: GUESS (low)
}
