// DialogueItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DialogueItem.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with DialogueItem.cpp.
#include "types/TESTopicInfo.h"
#include "types/DialogueItem.h"
#include "types/TESObjectREFR.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);
extern "C" unsigned DAT_14219e55c;

// sub_1405ec7b0  name: DialogueItem::RunResult  // src: LE_MAP (?RunResult@DialogueItem@@QAEXW4TOPIC_INFO_RESULT_SCRIPT@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405ec7b0 -- forward (a, handle-id, b) to target (+0x20) via sub_1403f2bb0: the id is the invalid sentinel when the form (+0x38) is live
// (refcount==0), otherwise it is built by sub_14017e640; no-op when no target.
void DialogueItem::RunResult(unsigned tag /* src: GUESS (low) */, bool notify /* src: GUESS (low) */) {
    SKD_FN(1405ec7b0);
    TESTopicInfo* target = this->info;  // src: GUESS (medium)
    if (target) {
        unsigned refId;  // src: GUESS (medium)
        TESObjectREFR* form = (TESObjectREFR*)(*(char**)&this->speaker);  // src: GUESS (high)
        if (!form || (form->_refCount & 0x3ff)) {
            CreateRefHandle(&refId, form);
            target = this->info;
        } else {
            // form is live (refcount 0): use the shared invalid-handle sentinel
            refId = BSUntypedPointerHandle_16_10_hNull;
        }
        target->NotifyTopicInfoChanged(tag, (Opaque_1403f2bb0_topicKey*)&refId, notify);
    }
}
