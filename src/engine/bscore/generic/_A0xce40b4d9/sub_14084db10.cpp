// name: `anonymous namespace'::MagicCastOnTarget::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
#include "types/_A0xce40b4d9__MagicCastOnTarget.h"
#include "global_names.h"  // global names
extern "C" char DAT_141840138[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" _A0xce40b4d9__MagicCastOnTarget* sub_14084db10(_A0xce40b4d9__MagicCastOnTarget* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *((void**)self) = MagicTarget_ForEachActiveEffectVisitor_vftable;
    // bit 0 requests freeing the 0x18-byte object after its vtable is set; sub_1415a743c is the free routine
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
