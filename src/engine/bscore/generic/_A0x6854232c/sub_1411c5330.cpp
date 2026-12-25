// name: `anonymous namespace'::CheckSphereVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSPathing::EdgeFoundVisitor; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
#include "types/_A0x6854232c__CheckSphereVisitor.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141abc988[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// EdgeFoundVisitor scalar deleting dtor: set vptr, optionally sized-free (0x20)
extern "C" _A0x6854232c__CheckSphereVisitor* sub_1411c5330(_A0x6854232c__CheckSphereVisitor* self, char flags /* src: GUESS (medium) */) {
    *(void**)self = BSPathing_EdgeFoundVisitor_vftable;
    if ((flags & 1) != 0) {
        operator_delete_sized(self, 0x20);
    }
    return self;
}
