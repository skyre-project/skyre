// InventoryUtils___A0x3f954fdf__IsWornVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryUtils___A0x3f954fdf__IsWornVisitor.h
#include "types/InventoryUtils___A0x3f954fdf__IsWornVisitor.h"
#include "types/InventoryEntryData.h"
#include "global_names.h"  // global names
extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned int sub_1402294f0(InventoryEntryData* p);

// sub_1402406e0  name: InventoryUtils::`anonymous namespace'::IsWornVisitor::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of InventoryChanges::IItemChangeVisitor; 6 of 6 other sourced functions in this slot have the name)
// sub_1402406e0: IItemChangeVisitor scalar deleting dtor (set vptr; if (flags & 1) free(this, 0x10)); returns this.
InventoryUtils___A0x3f954fdf__IsWornVisitor* InventoryUtils___A0x3f954fdf__IsWornVisitor::Destruct_1402406e0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1402406e0);
    *(void**)this = InventoryChanges_IItemChangeVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_140242410  name: InventoryUtils::`anonymous namespace'::IsWornVisitor::Visit  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of InventoryChanges::IItemChangeVisitor; 10 of 10 other sourced functions in this slot have the name)
// sub_140242410: if (sub_1402294f0(a2) & *(u32*)(a1+8)) == 0 return 1; else set byte a1+0xC = 1, return 0.
long long InventoryUtils___A0x3f954fdf__IsWornVisitor::TestFlagsAndMark(InventoryEntryData* key /* src: GUESS (low) */) {
    SKD_FN(140242410);
    if ((sub_1402294f0(key) & this->categoryMask) == 0)
        return 1;
    this->unk0C = 1;
    return 0;
}
