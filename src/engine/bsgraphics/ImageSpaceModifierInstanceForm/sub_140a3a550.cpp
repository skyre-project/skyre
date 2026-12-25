// name: Papyrus_ImageSpaceModifier_PopTo  // src: EXE (Papyrus native registration "ImageSpaceModifier"."PopTo")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESImageSpaceModifier.h"
#include "types/ImageSpaceModifierInstanceForm.h"
#include "skd_ints.h"
extern "C" long long* ImageSpaceModifierInstanceForm_Trigger_a3940(TESImageSpaceModifier* param_1, float param_2, long long param_3);  // 1402a3940

// sub_140a3a550: calls sub_1402a3dd0(a3), then tail-calls sub_1402a3940(a4, a5, 0).
// Unused leading arguments are kept so the parameter layout matches the caller.
extern "C" long long* sub_140a3a550(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, s64 unusedArg2 /* src: GUESS (low) */, ImageSpaceModifierInstanceForm* stopForm /* src: GUESS (medium) */, TESImageSpaceModifier* triggerForm /* src: GUESS (medium) */, float strength /* src: GUESS (low) */) {
    stopForm->Stop();  // ImageSpaceModifierInstanceForm::Stop
    return ImageSpaceModifierInstanceForm_Trigger_a3940(triggerForm, strength, 0LL);  // ImageSpaceModifierInstanceForm::Trigger
}
