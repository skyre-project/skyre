// name: `anonymous namespace'::DispelAppropriateEffectsVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
#include "types/_A0x3c34b62b__DispelAppropriateEffectsVisitor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141840138[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Sets the vtable; when bit 0 of flags is set, also calls the free routine with size 0x18.
extern "C" _A0x3c34b62b__DispelAppropriateEffectsVisitor* sub_1405c67b0(_A0x3c34b62b__DispelAppropriateEffectsVisitor* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
