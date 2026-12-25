// name: `anonymous namespace'::FindAppropriateDisplaceEffect::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
#include "types/_A0xfba8dc38__FindAppropriateDisplaceEffect.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141840138[];

// Scalar deleting dtor of MagicTarget::ForEachActiveEffectVisitor: set vtable, optional sized free (0x20), return this.
extern "C" _A0xfba8dc38__FindAppropriateDisplaceEffect* sub_1405bec70(_A0xfba8dc38__FindAppropriateDisplaceEffect* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) */) {
    *(void**)self = MagicTarget_ForEachActiveEffectVisitor_vftable;
    // Bit 0 requests the delete path, which frees the 0x20-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
