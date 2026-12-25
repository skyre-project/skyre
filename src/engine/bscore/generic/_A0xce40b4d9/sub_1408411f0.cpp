// name: `anonymous namespace'::AutoRegisterCombatMagicCaster<CombatMagicCasterDisarm>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: init vptr x6, free(this, 0x30) if flags&1, return this
#include "types/AutoRegisterCombatMagicCaster.h"
#include "global_names.h"  // global names
extern "C" char DAT_141943b88[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" AutoRegisterCombatMagicCaster* sub_1408411f0(AutoRegisterCombatMagicCaster* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    ((void**)self)[5] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[4] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[3] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[1] = IBSTCreator_CombatObject_vftable;
    *((void**)self) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x30u);
    return self;  // src: GUESS (low)
}
