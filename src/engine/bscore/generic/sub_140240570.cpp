// name: `anonymous namespace'::CollectUsedUniqueIDsVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for an IItemChangeVisitor-derived object (vptr at +0, member at +0x10, size 0x38).
#include "types/_A0x3f954fdf__CollectUsedUniqueIDsVisitor.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

extern "C" void ArrayRecords_Destroy(void* self);  // 140240130
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141805898[];

extern "C" _A0x3f954fdf__CollectUsedUniqueIDsVisitor* sub_140240570(_A0x3f954fdf__CollectUsedUniqueIDsVisitor* self, unsigned char flags /* src: GUESS (medium) (bit 0 = free storage, deleting-dtor convention) */) {
    // Destroy the embedded member at +0x10 (ArrayRecords::Destroy) before resetting the vptr.
    ArrayRecords_Destroy((char*)SCATTER_BODY(&self->usedUniqueIDs));
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x38);
    return self;
}
