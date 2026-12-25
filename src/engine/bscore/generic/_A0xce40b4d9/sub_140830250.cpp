// name: `anonymous namespace'::AutoRegisterCombatMagicCaster<CombatMagicCasterTargetEffect>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
#include "types/AutoRegisterCombatMagicCaster.h"
#include "global_names.h"  // global names
extern "C" char DAT_141943b88[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Clears six pointer slots to a shared sentinel; bit 0 of flags optionally calls the free routine with size 0x30.
extern "C" AutoRegisterCombatMagicCaster* sub_140830250(AutoRegisterCombatMagicCaster* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)&self->unk28 = IBSTCreator_CombatObject_vftable;
    *(void**)&self->unk20 = IBSTCreator_CombatObject_vftable;
    *(void**)&self->unk18 = IBSTCreator_CombatObject_vftable;
    *(void**)&self->unk10 = IBSTCreator_CombatObject_vftable;
    *(void**)&self->unk08 = IBSTCreator_CombatObject_vftable;
    *(void**)self = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x30);
    return self;  // src: GUESS (low)
}
