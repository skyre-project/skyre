// name: `anonymous namespace'::ArmorRatingVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_14073ab10: teardown of IItemChangeVisitor-derived object; optional sized free when flags&1.
#include "types/ArmorRatingVisitor.h"
#include <windows.h>
#include "global_names.h"  // global names

struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141805898[];

extern "C" ArmorRatingVisitor* sub_14073ab10(ArmorRatingVisitor* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (self->armors.unk08) {
        BSScrapArrayAllocator_Deallocate(&self->armors);
        self->armorCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->armorCount);
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x40);
    return self;  // src: GUESS (low)
}
