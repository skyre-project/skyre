// name: `anonymous namespace'::AutoRegisterCombatMagicCaster<CombatMagicCasterScript>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr in 6 slots, delete if flag&1 (size 0x30).
#include "types/AutoRegisterCombatMagicCaster.h"
#include "global_names.h"  // global names
struct Opaque_140832680_vtable;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141943b88[];

extern "C" AutoRegisterCombatMagicCaster* sub_140832680(AutoRegisterCombatMagicCaster* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    Opaque_140832680_vtable* vtable = (Opaque_140832680_vtable*)(IBSTCreator_CombatObject_vftable);  // src: GUESS (medium) vptr value written to each slot
    ((void**)self)[5] = vtable;
    ((void**)self)[4] = vtable;
    ((void**)self)[3] = vtable;
    ((void**)self)[2] = vtable;
    ((void**)self)[1] = vtable;
    ((void**)self)[0] = vtable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x30);
    return self;  // src: GUESS (low)
}
