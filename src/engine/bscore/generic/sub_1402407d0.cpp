// name: `anonymous namespace'::UnequipArmorFunctor::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of InventoryChanges::IItemChangeVisitor; 6 of 6 other sourced functions in this slot have the name)
// sub_1402407d0: scalar deleting dtor for IItemChangeVisitor (sets vptr, optional sized free of 0x18 bytes)
#include "types/_A0x3f954fdf__nequipArmorFunctor.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x3f954fdf__nequipArmorFunctor* sub_1402407d0(_A0x3f954fdf__nequipArmorFunctor* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;
    // bit 0 of flags requests freeing the object (sized delete, 0x18 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
