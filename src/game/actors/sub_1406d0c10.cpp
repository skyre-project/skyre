// name: Actor_GetCachedHitKeyword  // src: GUESS (confidence: low) (lazily looks up form 0x162, dynamic-casts it, caches result; gated by a flag; only caller is HandleH)
#include "types/TESImageSpaceModifier.h"
#include "types/TESForm.h"
#include "task_msg_ref28_spin_guard.h"
#include "global_names.h"  // global names
struct TESForm;
extern "C" char DAT_14207b7e1;
extern "C" void* DAT_1431a5818;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dc138[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" TESImageSpaceModifier* sub_1406d0c10() {
    if (TESImageSpaceModifier_bAllowGetHit == 0) return nullptr;
    // lazily resolve and cache the cast result on first use
    if (TESImageSpaceModifier_pGetHit == 0) {
        TESForm* form = TESForm_GetFormByNumericID(0x162);  // src: GUESS (medium)
        TESImageSpaceModifier_pGetHit = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dc138, 0);
    }
    return (TESImageSpaceModifier*)TESImageSpaceModifier_pGetHit;
}
