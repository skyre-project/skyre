// name: `anonymous namespace'::CastWornEnchantmentsVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
#include "types/_A0x69accfbb__CastWornEnchantmentsVisitor.h"
#include <windows.h>
#include "global_names.h"  // global names
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Destructor: conditional member teardown, vtable reset, optional free (flags bit0, size 0x38).
extern "C" _A0x69accfbb__CastWornEnchantmentsVisitor* sub_1405d5f90(_A0x69accfbb__CastWornEnchantmentsVisitor* self, char flags /* src: GUESS (medium) (bit0 gates the free) */) {
    if (*(void**)&self->castItems) {
        BSScrapArrayAllocator_Deallocate(&self->castItemsAllocator[0]);
        self->castItems.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->castItems.size);
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x38);
    return self;
}
