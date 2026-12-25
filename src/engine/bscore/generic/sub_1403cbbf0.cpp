// name: `anonymous namespace'::InitWornVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1403cbbf0: scalar deleting destructor (base dtor, then sized free if flags&1), returns this
#include "types/InventoryChanges__IItemChangeVisitor.h"
#include "types/_A0xf44e5ea0__InitWornVisitor.h"
extern "C" void sub_1403cb660(InventoryChanges__IItemChangeVisitor* self);
extern "C" void operator_delete_sized(void* p, unsigned int size);  // 1415a743c

extern "C" _A0xf44e5ea0__InitWornVisitor* sub_1403cbbf0(_A0xf44e5ea0__InitWornVisitor* self, unsigned char flags) {
    sub_1403cb660(self);
    if (flags & 1)
        operator_delete_sized(self, 0x28);
    return self;
}
