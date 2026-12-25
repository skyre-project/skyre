// name: `anonymous namespace'::CanCastWornEnchantmentVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
#include "types/_A0xf43600f6__CanCastWornEnchantmentVisitor.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141840138[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" _A0xf43600f6__CanCastWornEnchantmentVisitor* sub_1406daab0(_A0xf43600f6__CanCastWornEnchantmentVisitor* self /* src: GUESS (high) */, char deleteFlag /* src: GUESS (medium) */) {
    *((void**)self) = MagicTarget_ForEachActiveEffectVisitor_vftable;
    // bit 0 of the flag requests freeing the object (size 0x18)
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}
