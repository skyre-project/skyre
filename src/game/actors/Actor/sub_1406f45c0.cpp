// name: AIProcess::ProcessGreet  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::ProcessGreet: in the exe before QueueDeathDialogue as in the .obj; called on the process with its actor, a topic type and subtype and the other actor; gets a topic info and says it)
// sub_1406f45c0 -- dispatch a Papyrus event/call under the TLS alloc-tag scope
//   (0x75). Only runs if this+0x10 set. Resolves the target via sub_14053bdd0
//   (handle registry DAT_1421a36e8); if a ref (form), sets its effect id (+0x100)
//   from form flags; then forwards to sub_14070a780 with the saved tag. The -2 EH
//   frame comes from the TagScope guard (module-TLS +0x768).
#include "types/BGSStoryTeller.h"
#include "types/TESForm.h"
#include "types/TESTopic.h"
#include "types/TESTopicInfo.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/Actor.h"

// Opaque_1406f45c0_ctx: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
struct BGSStoryTeller;
struct Opaque_1406f45c0_ctx;
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" unsigned char AIProcess_ProcessGreet_High(AIProcess*, Actor*, TESTopic*, TESTopicInfo*, unsigned char, unsigned char, unsigned char, unsigned char, unsigned, long long);  // 14070a780
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" unsigned DAT_14219e55c;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" unsigned char sub_1406f45c0(AIProcess* self, Actor* actor /* src: GUESS (medium) */, unsigned targetKey /* src: GUESS (low) */, unsigned targetFlags /* src: GUESS (low) */, TESForm* form /* src: GUESS (medium) */, Opaque_1406f45c0_ctx* ctx /* src: GUESS (low) */, unsigned char greetFlagFirst /* src: GUESS (low) */, unsigned char greetFlagSecond /* src: GUESS (low) */, unsigned char greetFlagThird /* src: GUESS (low) */, unsigned char greetFlagFourth /* src: GUESS (low) */) {  // src: GUESS (confidence: medium) (read off the code: form -> TESForm)
    unsigned char ret = 0;
    if (self->high != 0) {
        TagScope guard(0x75);
        TESTopicInfo* tgt = BGSStoryTeller_pInstance->GetRunningQuestTopicInfo(targetKey, targetFlags, actor, (Actor*)form, 0, (uint64_t)ctx);
        if (tgt != nullptr) {
            if (form != 0) {
                // formType '>' (0x3E) marks a reference; anything else gets a null ref
                TESObjectREFR* ref = (TESObjectREFR*)((form->formType == '>') ? form : 0);
                unsigned effectId;  // src: GUESS (medium)
                if (ref == nullptr || (effectId = BSUntypedPointerHandle_16_10_hNull, (ref->_refCount & 0x3ff) != 0)) {
                    unsigned resultHandle[2];  // src: GUESS (low)
                    BSPointerHandleManager_GetHandle(resultHandle, ref);
                    effectId = resultHandle[0];
                }
                actor->dialogueItemTarget = effectId;
            }
            ret = AIProcess_ProcessGreet_High(self, actor, tgt->parentTopic, tgt, greetFlagFirst, greetFlagSecond, greetFlagThird, greetFlagFourth, guard.old, -2);
        }
    }
    return ret;
}
