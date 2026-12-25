// name: `anonymous namespace'::EmptyCallbackFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IAnimationSetCallbackFunctor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IAnimationSetCallbackFunctor scalar deleting dtor (sub_140be7140)
#include "types/_A0xa6fe82f0__EmptyCallbackFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_14191c118[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Bit 0 of flags requests freeing the object after the vtable is reset.
extern "C" _A0xa6fe82f0__EmptyCallbackFunctor* sub_140be7140(_A0xa6fe82f0__EmptyCallbackFunctor* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = IAnimationSetCallbackFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
