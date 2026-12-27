// name: `anonymous namespace'::UnloadWornItemEnchantsVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
#include "types/_A0x69accfbb__nloadWornItemEnchantsVisitor.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141805898[];

extern "C" _A0x69accfbb__nloadWornItemEnchantsVisitor* sub_1405d60a0(_A0x69accfbb__nloadWornItemEnchantsVisitor* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    // Install the vtable pointer first; bit 0 of flags requests the extra cleanup call.
    *(void**)self = InventoryChanges_IItemChangeVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x8);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
