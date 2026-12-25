// name: `anonymous namespace'::AutoRegisterCombatMagicCaster<CombatMagicCasterBoundItem>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140849830: scalar deleting dtor for IBSTCreator<CombatObject>; stores vtable into 6 slots, frees 0x30-byte object if a2&1.
#include "types/AutoRegisterCombatMagicCaster.h"
#include "global_names.h"  // global names
struct Opaque_140849830_vtable;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141943b88[];

extern "C" AutoRegisterCombatMagicCaster* sub_140849830(AutoRegisterCombatMagicCaster* self /* src: GUESS (high) */, char freeFlags /* src: GUESS (medium) */) {
    Opaque_140849830_vtable* vtable = (Opaque_140849830_vtable*)IBSTCreator_CombatObject_vftable;  // src: GUESS (high) vtable pointer written into every slot
    ((void**)self)[5] = vtable;
    ((void**)self)[4] = vtable;
    ((void**)self)[3] = vtable;
    ((void**)self)[2] = vtable;
    ((void**)self)[1] = vtable;
    ((void**)self)[0] = vtable;
    if (freeFlags & 1)
        operator_delete_sized(self, 0x30);  // deleting dtor: free 0x30-byte object
    return self;  // src: GUESS (low)
}
