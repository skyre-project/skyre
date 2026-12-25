// name: `anonymous namespace'::AutoRegisterCombatMagicCaster<CombatMagicCasterWard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
#include "types/AutoRegisterCombatMagicCaster.h"
#include "global_names.h"  // global names
struct Opaque_14083b2b0_vt;
extern "C" char DAT_141943b88[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Clears six pointer slots to a shared value; if flags bit 0 is set, also calls sub_1415a743c with size 0x30.
extern "C" AutoRegisterCombatMagicCaster* sub_14083b2b0(AutoRegisterCombatMagicCaster* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    Opaque_14083b2b0_vt* vt = (Opaque_14083b2b0_vt*)IBSTCreator_CombatObject_vftable;  // src: GUESS (medium)
    ((void**)self)[5] = vt;
    ((void**)self)[4] = vt;
    ((void**)self)[3] = vt;
    ((void**)self)[2] = vt;
    ((void**)self)[1] = vt;
    ((void**)self)[0] = vt;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x30);
    return self;  // src: GUESS (low)
}
