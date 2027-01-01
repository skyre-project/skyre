// name: `anonymous namespace'::ApplyAllDecalsRefFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of TESObjectCELL::IDecalRefFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1402dc990: scalar-deleting-style wrapper: base teardown, optional sized free (size 8), returns this
#include "types/_A0x9f6d6e70__ApplyAllDecalsRefFunctor.h"
extern "C" void TESObjectCELL_IDecalRefFunctor_dtor(void* a);  // 1402bfca0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" _A0x9f6d6e70__ApplyAllDecalsRefFunctor* sub_1402dc990(_A0x9f6d6e70__ApplyAllDecalsRefFunctor* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    TESObjectCELL_IDecalRefFunctor_dtor(self);  // src: GUESS (low)
    // bit 0 requests the sized free after the base teardown
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
