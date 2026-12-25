// name: `anonymous namespace'::iStateTaggingFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/_A0x3a66ea0e__iStateTaggingFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a08db8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Sets the vtable pointer, then optionally calls the free helper with size 8 (deleting-dtor pattern).
// Bit 0 of deleteFlags requests that the object itself be freed.
extern "C" _A0x3a66ea0e__iStateTaggingFunctor* sub_140c44ff0(_A0x3a66ea0e__iStateTaggingFunctor* self /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    *((void**)self) = BShkbUtils_GraphInspectionFunctor_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
