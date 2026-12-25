// name: `anonymous namespace'::ResetElapsedTimeMatchingEffects::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// Scalar deleting dtor for MagicTarget::ForEachActiveEffectVisitor (vtbl 0x141840138, size 0x30).
#include "types/_A0x9a252de4__ResetElapsedTimeMatchingEffects.h"
#include "global_names.h"  // global names
extern "C" char DAT_141840138[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x9a252de4__ResetElapsedTimeMatchingEffects* sub_1405d49b0(_A0x9a252de4__ResetElapsedTimeMatchingEffects* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) */) {
    // Install the visitor vtable before the optional free.
    *(void**)self = MagicTarget_ForEachActiveEffectVisitor_vftable;
    // Bit 0 requests freeing the object (size 0x30) after the vtable is reset.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x30);
    return self;  // src: GUESS (low)
}
