// FindActiveEffectByIDFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FindActiveEffectByIDFunctor.h
#include "types/FindActiveEffectByIDFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141840138[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405d4880  name: FindActiveEffectByIDFunctor::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; 7 of 7 other sourced functions in this slot have the name)
// ForEachActiveEffectVisitor scalar deleting destructor: set vtable, optionally free 0x18-byte object, return this.
FindActiveEffectByIDFunctor* FindActiveEffectByIDFunctor::DeletingDtor(unsigned int flags /* src: GUESS (high) bit 0 selects delete */) {
    SKD_FN(1405d4880);
    *(void**)this = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
