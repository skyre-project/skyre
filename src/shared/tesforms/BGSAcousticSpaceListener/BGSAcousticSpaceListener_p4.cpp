// BGSAcousticSpaceListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAcousticSpaceListener.h
#include "types/BGSAcousticSpaceListener.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
extern "C" char BSScatterTable_Insert_f6640(void* obj, void* key, void* value, void* v5);  // 1403f6640

// sub_1403f63b0  name: BGSAcousticSpaceListener::QueueRemoval  // src: LE_MAP (?QueueRemoval@BGSAcousticSpaceListener@@QAEXABV?$NiPointer@VTESObjectREFR@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 7.0)
// sub_1403f63b0: if *a2 non-null, look up via sub_1402f60c0 and forward to sub_1403f6640 at a1+0x28.
void BGSAcousticSpaceListener::QueueRemoval(s64* handleSlot /* src: GUESS (medium) */) {
    SKD_FN(1403f63b0);
    TESObjectREFR* handle = (TESObjectREFR*)(*handleSlot);  // src: GUESS (low) (handle value read from the slot)
    if (handle) {
        int flags = 5;  // src: GUESS (medium) (constant passed by pointer as the release flag)
        unsigned outHandle;  // src: GUESS (low) (out-param of the lookup)
        unsigned* resolved = handle->GetHandle(&outHandle);  // src: GUESS (medium) (result of the handle lookup)
        char unused;  // src: GUESS (low) (out-param the callee writes, never read here)
        BSScatterTable_Insert_f6640((char*)SCATTER_BODY(&this->pendingRemovals), resolved, &flags, &unused);
    }
}
