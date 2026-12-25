// name: `anonymous namespace'::AutoRegisterCombatMagicCaster<CombatMagicCasterStagger>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> ctor/scalar-deleting dtor: set vtable in 6 slots, optionally free (size 0x30).
#include "types/AutoRegisterCombatMagicCaster.h"
#include "global_names.h"  // global names
extern "C" char DAT_141943b88[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" AutoRegisterCombatMagicCaster* sub_14083ea60(AutoRegisterCombatMagicCaster* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    ((void**)self)[5] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[4] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[3] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[2] = IBSTCreator_CombatObject_vftable;
    ((void**)self)[1] = IBSTCreator_CombatObject_vftable;
    *((void**)self) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags: scalar-deleting variant frees the 0x30-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x30);
    return self;
}
