// name: Papyrus_ImageSpaceModifier_ApplyCrossFade  // src: EXE (Papyrus native registration "ImageSpaceModifier"."ApplyCrossFade")
// sub_140a3a530: Papyrus native; (vm, stackID, modifier, fadeDuration) -> tail call sub_1402a4100(modifier, fadeDuration).
#include "types/TESImageSpaceModifier.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ImageSpaceModifierInstanceForm.h"
struct ImageSpaceModifierInstanceForm;
extern "C" ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm_TriggerCrossFade(void* form, float fadeDuration);  // 1402a4100

extern "C" void sub_140a3a530(BSScript__Internal__VirtualMachine*, unsigned /*stackID*/, TESImageSpaceModifier* modifier /* src: GUESS (high) */, float fadeDuration /* src: GUESS (high) */) {
    ImageSpaceModifierInstanceForm_TriggerCrossFade(modifier, fadeDuration);
}
