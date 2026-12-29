// name: GetClothingValueVisitor::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of GetClothingValueVisitor; destroys the object and frees it when bit 0 of the flags is set)
// Scalar deleting destructor for InventoryChanges::IItemChangeVisitor (vtable store, optional sized free of 0x18 bytes).
#include "types/_A0xf083785a__GetClothingValueVisitor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141805898[];

extern "C" _A0xf083785a__GetClothingValueVisitor* sub_14073ac00(_A0xf083785a__GetClothingValueVisitor* self, char flags /* src: GUESS (medium) */) {
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}
