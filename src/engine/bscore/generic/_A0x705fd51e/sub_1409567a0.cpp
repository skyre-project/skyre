// name: `anonymous namespace'::StoreEnchantedItemsVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1409567a0: IItemChangeVisitor scalar deleting dtor (base dtor at +0x10, vptr store, sized free if flag&1)
#include "types/_A0x705fd51e__StoreEnchantedItemsVisitor.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
extern "C" long long BSTHashMap_unsigned_int_ItemChange_dtor(void*);  // 140955810
extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// body: MUDCRAB (unmapped/support/Obj9567a0.cpp)
extern "C" _A0x705fd51e__StoreEnchantedItemsVisitor* sub_1409567a0(_A0x705fd51e__StoreEnchantedItemsVisitor* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) {
    BSTHashMap_unsigned_int_ItemChange_dtor((char*)SCATTER_BODY(&self->enchantedItems));  // clears the array member at +0x10 (BSTArrayBase::ClearAndDeallocate)
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;
    // bit 0 requests a sized delete of the 0x38-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x38);
    return self;  // src: GUESS (low)
}
