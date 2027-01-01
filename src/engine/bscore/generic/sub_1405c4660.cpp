// name: `anonymous namespace'::CloakEffectCallbackFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::IPostCreationModification; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/_A0x748233ae__CloakEffectCallbackFunctor.h"
extern "C" void MagicTarget_IPostCreationModification_dtor(void* a);  // 1405d1ac0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405c4660: run base release on a1; if (flags & 1) call sub_1415a743c(a1, 0x18); return a1
extern "C" _A0x748233ae__CloakEffectCallbackFunctor* sub_1405c4660(_A0x748233ae__CloakEffectCallbackFunctor* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    MagicTarget_IPostCreationModification_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
