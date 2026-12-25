// name: `anonymous namespace'::ConfirmLevelUpAttributeCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IMessageBoxCallback; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
// IMessageBoxCallback scalar deleting destructor: set vtable, optionally free (size 0x20), return this.
#include "types/ConfirmLevelUpAttributeCallback.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" ConfirmLevelUpAttributeCallback* sub_14094ae80(ConfirmLevelUpAttributeCallback* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) */) {
    *((void**)self) = IMessageBoxCallback_vftable;
    // bit 0 set: free the object after the vtable is restored
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x20u);
    return self;
}
