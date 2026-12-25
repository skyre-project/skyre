// name: `anonymous namespace'::DispelWornItemEnchantsVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor: set vptr to IItemChangeVisitor vtable; if (flags & 1) free(this, 0x10); return this.
#include "types/_A0x69accfbb__DispelWornItemEnchantsVisitor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x69accfbb__DispelWornItemEnchantsVisitor* sub_1405d6040(_A0x69accfbb__DispelWornItemEnchantsVisitor* self, char flags) {
    *((void**)self) = InventoryChanges_IItemChangeVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;
}
