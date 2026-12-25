// name: `anonymous namespace'::DispelEffectFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// scalar deleting destructor of MagicTarget::ForEachActiveEffectVisitor
#include "types/_A0x9a252de4__DispelEffectFunctor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141840138[];

extern "C" _A0x9a252de4__DispelEffectFunctor* sub_1405d46f0(_A0x9a252de4__DispelEffectFunctor* self, char flags) {
    // reset the vtable pointer; bit 0 is the delete flag, which frees 0x10 bytes
    *((void**)self) = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if (flags & 1) {
        operator_delete_sized(self, 0x10);
    }
    return self;
}
