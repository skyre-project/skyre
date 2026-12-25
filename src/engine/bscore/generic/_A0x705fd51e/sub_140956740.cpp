// name: `anonymous namespace'::MagicMenuAddSpellVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of Actor::ForEachSpellVisitor; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_140956740: scalar deleting dtor for Actor::ForEachSpellVisitor (vftable store, optional sized delete 0x10)
#include "types/MagicMenuAddSpellVisitor.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14191dea8[];

extern "C" MagicMenuAddSpellVisitor* sub_140956740(MagicMenuAddSpellVisitor* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *((void**)self) = Actor_ForEachSpellVisitor_vftable;  // reset vftable pointer to the visitor's vtable
    if ((flags & 1) != 0)  // bit 0 = free the storage after destruction
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
