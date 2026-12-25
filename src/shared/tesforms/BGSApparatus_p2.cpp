// BGSApparatus: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSApparatus.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSApparatus.cpp.
#include "types/TESObjectMISC.h"
#include "types/BGSApparatus.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectMISC;
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void BaseFormComponent_dtor_ef630(void* a);  // 1401ef630
extern "C" void* TESObjectMISC_dtor_86830(TESObjectMISC* p);  // 140286830
extern "C" char DAT_14180af20[];
extern "C" char DAT_14180b1d8[];
extern "C" char DAT_14180b210[];
extern "C" char DAT_14180b250[];
extern "C" char DAT_14180b290[];
extern "C" char DAT_14180b2b8[];
extern "C" char DAT_14180b2e0[];
extern "C" char DAT_14180b308[];
extern "C" char DAT_14180b330[];
extern "C" char DAT_14180b358[];
extern "C" char DAT_14180b390[];
extern "C" char DAT_14180b3b8[];
extern "C" char DAT_1417df548[];

// sub_14025c550  name: BGSApparatus::~BGSApparatus  // src: LE_MAP (??1BGSApparatus@@UAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 9.6 above the next one)
// Constructs BGSApparatus-derived object: sets vtable pointers, calls sub-init helpers, tail-calls finalizer.
void* BGSApparatus::Destruct() {
    SKD_FN(14025c550);
    try {
        // Slots are pointer-sized; the indices are byte offsets / 8.
        TESObjectMISC* slots = this;  // src: GUESS (medium)
        ((void**)slots)[0] = BGSApparatus_vftable;
        *(void**)&static_cast<TESFullName&>(*slots) = BGSApparatus_vftable_TESFullName;
        *(void**)&static_cast<TESModelTextureSwap&>(*slots) = BGSApparatus_vftable_TESModelTextureSwap;
        *(void**)&static_cast<TESIcon&>(*slots) = BGSApparatus_vftable_TESIcon;
        *(void**)&static_cast<TESValueForm&>(*slots) = BGSApparatus_vftable_TESValueForm;
        *(void**)&static_cast<TESWeightForm&>(*slots) = BGSApparatus_vftable_TESWeightForm;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*slots) = BGSApparatus_vftable_BGSDestructibleObjectForm;
        *(void**)&static_cast<BGSMessageIcon&>(*slots) = BGSApparatus_vftable_BGSMessageIcon;
        *(void**)&static_cast<BGSPickupPutdownSounds&>(*slots) = BGSApparatus_vftable_BGSPickupPutdownSounds;
        *(void**)&static_cast<BGSKeywordForm&>(*slots) = BGSApparatus_vftable_BGSKeywordForm;
        ((void**)slots)[32] = BGSApparatus_vftable_TESQualityForm;
        ((void**)slots)[34] = BGSApparatus_vftable_TESDescription;
        TESForm_ClearData();
        ((void**)slots)[34] = BaseFormComponent_vftable;
        BaseFormComponent_dtor_ef630((void**)slots + 32);
        return TESObjectMISC_dtor_86830(slots);
    } catch (...) {
        throw;
    }
}
