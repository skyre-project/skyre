// name: GetArmorInSlotFunctor::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of GetArmorInSlotFunctor; destroys the object and frees it when bit 0 of the flags is set)
// sub_140240620: scalar deleting dtor for InventoryChanges::IItemChangeVisitor (sets vptr, optionally frees 0x18-byte object).
#include "types/_A0x3f954fdf__GetArmorInSlotFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" _A0x3f954fdf__GetArmorInSlotFunctor* sub_140240620(_A0x3f954fdf__GetArmorInSlotFunctor* self, char flags /* src: GUESS (medium) */) {
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18);
    return self;
}
