// name: `anonymous namespace'::PerkSelectConfirmCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IMessageBoxCallback; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
// sub_1409837d0: scalar deleting dtor for IMessageBoxCallback (vptr store, conditional sized delete, returns this)
#include "types/PerkSelectConfirmCallback.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec28[];

extern "C" PerkSelectConfirmCallback* sub_1409837d0(PerkSelectConfirmCallback* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // Reset the vtable pointer to IMessageBoxCallback's table.
    *((void**)self) = IMessageBoxCallback_vftable;
    // Bit 0 of flags requests freeing the 0x18-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}
