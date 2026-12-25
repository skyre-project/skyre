// name: `anonymous namespace'::UpdateAllDecalsRefFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of TESObjectCELL::IDecalRefFunctor; the LE vtables of the classes with this slot have it there)
// sub_1402dc810 -- if (p2) sub_1402e4040(p2); return true.
#include "types/_A0x9f6d6e70__pdateAllDecalsRefFunctor.h"
#include "types/TESObjectREFR.h"

extern "C" int sub_1402dc810(_A0x9f6d6e70__pdateAllDecalsRefFunctor* self, TESObjectREFR* obj /* src: GUESS (low) */) {
    (void)((void*)self);
    if (obj)
        obj->UpdateDecal();
    return true;
}
