// name: `anonymous namespace'::ApparelUnequipper::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of InventoryChanges::IItemChangeVisitor; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for InventoryChanges::IItemChangeVisitor: set vptr, optional sized delete (0x18), return this.
#include "types/_A0xb19e5bb3__ApparelUnequipper.h"
#include "global_names.h"  // global names
extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0xb19e5bb3__ApparelUnequipper* sub_140972e20(_A0xb19e5bb3__ApparelUnequipper* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;
    // bit 0 of flags requests freeing the object with its 0x18-byte size
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
