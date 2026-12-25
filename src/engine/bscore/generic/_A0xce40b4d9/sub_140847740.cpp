// name: `anonymous namespace'::AutoRegisterCombatMagicCaster<CombatMagicCasterInvisibility>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for a 0x30-byte IBSTCreator<CombatObject>: sets vptrs, conditionally frees.
#include "types/AutoRegisterCombatMagicCaster.h"
#include "global_names.h"  // global names
struct Opaque_140847740_vt;
extern "C" char DAT_141943b88[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" AutoRegisterCombatMagicCaster* sub_140847740(AutoRegisterCombatMagicCaster* self /* src: GUESS (high) */, char freeFlags /* src: GUESS (medium) */) {
    Opaque_140847740_vt* vt = (Opaque_140847740_vt*)(IBSTCreator_CombatObject_vftable);  // src: GUESS (medium) (vtable pointer for the family's vptr slots)
    ((void**)self)[5] = vt;
    ((void**)self)[4] = vt;
    ((void**)self)[3] = vt;
    ((void**)self)[2] = vt;
    ((void**)self)[1] = vt;
    ((void**)self)[0] = vt;
    // bit 0 selects whether the object memory is freed
    if ((freeFlags & 1) != 0)
        operator_delete_sized(self, 0x30);
    return self;  // src: GUESS (low)
}
