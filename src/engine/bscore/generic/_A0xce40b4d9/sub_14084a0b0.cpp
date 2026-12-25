// name: `anonymous namespace'::AutoRegisterCombatMagicCaster<CombatMagicCasterArmor>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
#include "types/AutoRegisterCombatMagicCaster.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141943b88[];

// Resets a six-pointer block to the static DAT_141943b88; when flags bit 0 is set, also calls sub_1415a743c with size 0x30.
extern "C" AutoRegisterCombatMagicCaster* sub_14084a0b0(AutoRegisterCombatMagicCaster* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    ((void**)self)[5] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[4] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[3] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[1] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[0] = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x30);
    return self;  // src: GUESS (low)
}
