// name: `anonymous namespace'::HasSameUsageEffect::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// sub_1405d48f0: scalar deleting dtor for ForEachActiveEffectVisitor; sets vtable, frees with size 0x18 if (flags & 1).
#include "types/_A0x9a252de4__HasSameUsageEffect.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141840138[];

extern "C" _A0x9a252de4__HasSameUsageEffect* sub_1405d48f0(_A0x9a252de4__HasSameUsageEffect* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
