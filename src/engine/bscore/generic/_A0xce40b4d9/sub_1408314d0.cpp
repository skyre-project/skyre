// name: `anonymous namespace'::AutoRegisterCombatMagicCaster<CombatMagicCasterParalyze>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vftable on 6 slots, free if flag bit0.
#include "types/AutoRegisterCombatMagicCaster.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141943b88[];

extern "C" AutoRegisterCombatMagicCaster* sub_1408314d0(AutoRegisterCombatMagicCaster* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) */) {
    ((void**)self)[5] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[4] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[3] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[1] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[0] = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x30);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
