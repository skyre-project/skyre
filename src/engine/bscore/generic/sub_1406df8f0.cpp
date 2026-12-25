// name: `anonymous namespace'::UnequipAllVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
#include "types/_A0x2e88eb60__nequipAllVisitor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141805898[];

// Scalar deleting dtor for InventoryChanges::IItemChangeVisitor (vtbl set, optional sized free).
extern "C" _A0x2e88eb60__nequipAllVisitor* sub_1406df8f0(_A0x2e88eb60__nequipAllVisitor* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) */) {
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
