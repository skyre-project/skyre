// name: `anonymous namespace'::ApplyAllDecalsRefFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of TESObjectCELL::IDecalRefFunctor; the LE vtable of the class has the same number of slots and this function there)
// sub_1402dc600 -- if (p2) sub_1402e40c0(p2); return true.
#include "types/_A0x9f6d6e70__ApplyAllDecalsRefFunctor.h"
#include "types/TESObjectREFR.h"

extern "C" int sub_1402dc600(_A0x9f6d6e70__ApplyAllDecalsRefFunctor* self, TESObjectREFR* object /* src: GUESS (low) */) {
    (void)((void*)self);
    if (object)
        object->ApplyDecal();
    return true;
}
