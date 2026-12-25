// name: `anonymous namespace'::AutoRegisterCombatMagicCaster<CombatMagicCasterCloak>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> ctor + conditional sized delete (scalar deleting dtor shape)
#include "types/AutoRegisterCombatMagicCaster.h"
#include "global_names.h"  // global names
struct Opaque_140843370_vtable;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141943b88[];

extern "C" AutoRegisterCombatMagicCaster* sub_140843370(AutoRegisterCombatMagicCaster* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    Opaque_140843370_vtable* vtable = (Opaque_140843370_vtable*)(IBSTCreator_CombatObject_vftable);  // src: GUESS (medium) vtable address stored into each slot
    ((void**)self)[5] = vtable;
    ((void**)self)[4] = vtable;
    ((void**)self)[3] = vtable;
    ((void**)self)[2] = vtable;
    ((void**)self)[1] = vtable;
    ((void**)self)[0] = vtable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x30u);  // delete flag: free 0x30-byte object
    return self;  // src: GUESS (low)
}
