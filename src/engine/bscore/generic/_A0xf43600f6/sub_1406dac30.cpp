// name: `anonymous namespace'::StopStartEquipabilityFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicItemTraversalFunctor; the LE vtable of the class has the same number of slots and this function there; 14 of 14 other sourced functions in this slot have the name)
// MagicItemTraversalFunctor scalar deleting dtor: set vtable, conditionally free (size 0x20), return this.
#include "types/_A0xf43600f6__StopStartEquipabilityFunctor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e32a0[];

extern "C" _A0xf43600f6__StopStartEquipabilityFunctor* sub_1406dac30(_A0xf43600f6__StopStartEquipabilityFunctor* self, char flags /* src: GUESS (medium) */) {
    *((void**)self) = MagicItemTraversalFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;
}
