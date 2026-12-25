// name: `anonymous namespace'::AutoRegisterCombatMagicCaster<CombatMagicCasterRestore>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
#include "types/AutoRegisterCombatMagicCaster.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141943b88[];

// name: `anonymous namespace'::AutoRegisterCombatMagicCaster<CombatMagicCasterRestore>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
extern "C" AutoRegisterCombatMagicCaster* sub_14083bbd0(AutoRegisterCombatMagicCaster* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    ((void**)self)[5] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[4] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[3] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[1] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[0] = IBSTCreator_CombatObject_vftable;
    // bit 0 requests release of obj with size 0x30
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x30);
    return self;  // src: GUESS (low)
}
