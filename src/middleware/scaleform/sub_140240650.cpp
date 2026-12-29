// name: InventoryUtils::GetWornMaskVisitor::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of InventoryUtils::GetWornMaskVisitor; destroys the object and frees it when bit 0 of the flags is set)
#include "types/InventoryUtils___A0x3f954fdf__GetWornMaskVisitor.h"
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141805898[];
extern "C" InventoryUtils___A0x3f954fdf__GetWornMaskVisitor* sub_140240650(InventoryUtils___A0x3f954fdf__GetWornMaskVisitor* self, char flags /* src: GUESS (medium) */) {
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
