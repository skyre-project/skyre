// Inventory__StatInventoryVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Inventory__StatInventoryVisitor.h
#include "types/InventoryEntryData.h"
#include "types/Inventory__StatInventoryVisitor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141805898[];
struct Source;
extern "C" void BSTEventSource_T_SendEvent_411a0(void* self, const void* evn);  // 1402411a0
extern "C" void* Inventory_GetEventSource(void);  // 140241aa0
extern "C" long long DAT_143230778;
namespace {
struct EvnRec {
    long long g;
    void* p;
    unsigned v;
    int z;
};
}

// sub_140240740  name: Inventory::StatInventoryVisitor::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of InventoryChanges::IItemChangeVisitor; 6 of 6 other sourced functions in this slot have the name)
// sub_140240740: IItemChangeVisitor scalar deleting dtor (set vptr; if (flags&1) free(this,8)); returns this
Inventory__StatInventoryVisitor* Inventory__StatInventoryVisitor::Destruct_140240740(char flags) {
    SKD_FN(140240740);
    // Reset the vptr to the IItemChangeVisitor vtable.
    *((void**)this) = InventoryChanges_IItemChangeVisitor_vftable;
    // Bit 0 set means the deleting variant: free the 8-byte object.
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140242440  name: Inventory::StatInventoryVisitor::Visit  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of InventoryChanges::IItemChangeVisitor; 10 of 10 other sourced functions in this slot have the name)
// sub_140242440: builds a {global, a2, a2->u32[+0x10], 0} record, calls sub_140241aa0 then sub_1402411a0(result, &rec); returns 1
int32_t Inventory__StatInventoryVisitor::Visit(InventoryEntryData* entryData) {
    SKD_FN(140242440);
    InventoryEntryData* evn = entryData;  // src: GUESS (medium)
    EvnRec rec;  // src: GUESS (medium)
    rec.g = g_pPlayer;
    rec.v = evn->countDelta;
    rec.p = evn;
    rec.z = 0;
    Source* source = (Source*)Inventory_GetEventSource();  // src: GUESS (medium)
    BSTEventSource_T_SendEvent_411a0(source, &rec);
    return 1;
}
