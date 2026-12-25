// name: `anonymous namespace'::DispelFirstOnlyFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicItemTraversalFunctor; the LE vtable of the class has the same number of slots and this function there; 14 of 14 other sourced functions in this slot have the name)
#include "types/_A0xf43600f6__DispelFirstOnlyFunctor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e32a0[];

extern "C" _A0xf43600f6__DispelFirstOnlyFunctor* sub_1406dab70(_A0xf43600f6__DispelFirstOnlyFunctor* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = MagicItemTraversalFunctor_vftable;
    // bit 0 requests freeing the 0x20-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;
}
