// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 27: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/MenuTopicManager.h"
#include "types/TESTopicInfo.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include <stdint.h>
namespace {
// Struct_14067ded0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14067ded0_DAT_143230778 {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14067ded0_DAT_143230778) == 0x2C, "Struct_14067ded0_DAT_143230778 layout");
}
extern "C" extern char* DAT_1431df408;
extern "C" extern long long DAT_143230778;
extern "C" extern int DAT_14219e55c;
extern "C" extern unsigned char DAT_1420b6868;
extern "C" extern float DAT_1420a0028;
extern "C" extern float DAT_14209fff8;
extern "C" extern float DAT_141b5be28;
extern "C" void AIProcess_SetHigh_LastGreeting(void*, void*);  // 1406f7000
extern "C" void sub_1406fe710(void*, long long);
extern "C" void BSPointerHandleManager_GetHandle(int*, long long);  // 14017e4b0
extern "C" void AIProcess_ProcessGreet_e9d90(void*, void*, void*, void*, bool, bool, bool, bool);  // 1406e9d90
extern "C" bool AIProcess_GetGreetingFlag(void*);  // 1406f5250
extern "C" void TESForm_SetHasSpokenFlag(void*, bool);  // 1401e5f10
extern "C" void AIProcess_SetHigh_ExclusiveTimer(void*, float);  // 1406f7040
extern "C" bool AIProcess_SetGreetingTimer(void*, float);  // 1406f6fc0
extern "C" bool Actor_CanMove(void*);  // 1406878c0
extern "C" void Actor_StopMoving(void*, float);  // 1406a6050
extern "C" void AIProcess_CreateFollownoEscort(void*, void*, bool, int);  // 1406f3370
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_14067ded0  name: Actor::StartGreetingPlayer  // src: LE_MAP (?StartGreetingPlayer@Actor@@QAEXPAVTESTopicInfo@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14067ded0 -- (re)initialise an object's attached sub-object (+0xf8) from a base form:
// pick/assign form, apply scalar settings, then optionally call the final attach.
// Alloc-tag 0x75 scoped.
void Actor::StartGreetingPlayer(TESTopicInfo* form /* src: GUESS (low) */) {
    SKD_FN(14067ded0);
    TagScope tag(0x75);
    // skip when the global gate (byte 0xb1) is set or no process is attached
    if (!((MenuTopicManager*)MenuTopicManager_pInstance)->menuOpen && this->currentProcess) {
        if (!form) form = this->GetTopicInfoForPlayerGreeting();
        if (form) {
            AIProcess* process = this->currentProcess;  // src: GUESS (medium)
            AIProcess_SetHigh_LastGreeting(process, form);
            sub_1406fe710(this->currentProcess ? (void*)this->currentProcess : 0, g_pPlayer);
            int dialogueTarget;  // src: GUESS (medium)
            if (!g_pPlayer || (((Struct_14067ded0_DAT_143230778*)g_pPlayer)->refCount & 0x3ff) != 0)
                BSPointerHandleManager_GetHandle(&dialogueTarget, g_pPlayer);
            else
                dialogueTarget = BSUntypedPointerHandle_16_10_hNull;
            this->dialogueItemTarget = dialogueTarget;
            AIProcess_ProcessGreet_e9d90(this->currentProcess, this, form->parentTopic, form, 0, 0, bBackgroundLoadLipFiles_BackgroundLoad, 0);
            if (AIProcess_GetGreetingFlag(this->currentProcess)) {
                TESForm_SetHasSpokenFlag(this, 1);
                AIProcess_SetHigh_ExclusiveTimer(this->currentProcess, fAIExclusiveGreetingTimer);
                AIProcess_SetGreetingTimer(this->currentProcess, fAIGreetingTimer);
                if ((this->actorState1.lifeState & 0x3c000) == 0 && Actor_CanMove(this)) {
                    bool go;  // src: GUESS (medium)
                    if (!((form->data.flags >> 10) & 1)) {
                        Actor_StopMoving(this, kFloat_1_copy10);
                        go = true;
                    } else {
                        go = !this->IsMoving();
                    }
                    if (go) AIProcess_CreateFollownoEscort(this->currentProcess, this, 1, 0);
                }
            }
        }
    }
}

// sub_14067ea20  name: Actor::GetCrimeGoldValue  // src: COMMONLIB (vtable slot 0xb8: virtual std::uint32_t GetCrimeGoldValue(const TESFaction* a_faction) const)
// sub_14067ea20: null-checks a2 and forwards to sub_1403b5480 with *(a1 + 0x40)
unsigned Actor::GetCrimeGoldValue(TESFaction* faction) {
    SKD_FN(14067ea20);
    if (faction)
        return faction->GetCrimeGoldValue((unsigned long long)this->data.objectReference);
    return 0;
}

// sub_1406bde80  name: Actor::GetEmotionValue  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x10c of Actor; the name our header has for it from CommonLib; LE: GetSpeakingEmotionValue)
unsigned int Actor::GetEmotionValue() {
    SKD_FN(1406bde80);
    return this->emotionValue;
}

// sub_1406c2d00  name: Actor::SetEmotionType  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x10b of Actor; the name our header has for it from CommonLib; LE: SetSpeakingEmotion)
void Actor::SetEmotionType(unsigned int b) {
    SKD_FN(1406c2d00);
    this->emotionType = b;
}

// sub_1406c2d10  name: Actor::SetEmotionValue  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x10d of Actor; the name our header has for it from CommonLib; LE: SetSpeakingEmotionValue)
void Actor::SetEmotionValue(unsigned int b) {
    SKD_FN(1406c2d10);
    this->emotionValue = b;
}
