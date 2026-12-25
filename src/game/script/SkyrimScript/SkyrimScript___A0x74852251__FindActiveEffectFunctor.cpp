// SkyrimScript___A0x74852251__FindActiveEffectFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0x74852251__FindActiveEffectFunctor.h
#include "types/SkyrimScript___A0x74852251__FindActiveEffectFunctor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141840138[];

// sub_1409bb490  name: SkyrimScript::`anonymous namespace'::FindActiveEffectFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// sub_1409bb490: MagicTarget::ForEachActiveEffectVisitor scalar deleting dtor (vftable store, sized delete if flags&1), returns this.
SkyrimScript___A0x74852251__FindActiveEffectFunctor* SkyrimScript___A0x74852251__FindActiveEffectFunctor::Destruct_1409bb490(char flags) {
    SKD_FN(1409bb490);
    *((void**)this) = MagicTarget_ForEachActiveEffectVisitor_vftable;
    // bit 0 of flags requests freeing the object (sized delete, 0x18 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
