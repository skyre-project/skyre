// name: `anonymous namespace'::CheckSummonedActorEffect::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
#include "types/_A0xf43600f6__CheckSummonedActorEffect.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141840138[];
extern "C" _A0xf43600f6__CheckSummonedActorEffect* sub_1406dab10(_A0xf43600f6__CheckSummonedActorEffect* self, char flags) {
    // Install the vtable pointer for this object.
    *(void**)self = MagicTarget_ForEachActiveEffectVisitor_vftable;
    // Bit 0 requests freeing: call the free routine with the 0x20-byte object size.
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;
}
