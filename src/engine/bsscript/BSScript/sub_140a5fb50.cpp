// name: Papyrus_Quest_SetCurrentStageID  // src: EXE (Papyrus native registration "Quest"."SetCurrentStageID")
// sub_140a5fb50: quest "Stage %u set" helper with story-manager check and Variant dispatch
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESForm.h"
#include "types/TESQuest.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
struct Variant;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" unsigned int GameScript_QuestCallbackMgr_WaitForQuestStartImpl(void* g, int key, unsigned char f, int a4, int a2, void* refEntry);  // 1409c7f50
extern "C" long long GameScript_QuestCallbackMgr_WaitForQuestStage(void* g, int key, unsigned int a4, unsigned int a2, void* a1);  // 1409c6480
extern "C" void sub_1409c66c0(void* g, unsigned int key, int a4, int a2);
extern "C" void* DAT_1432590b0;
extern "C" int DAT_1420bccc0;
extern "C" char DAT_141b58020[];

namespace {
struct VarGuard {
    unsigned long long w[2];
    ~VarGuard() { BSScript_Variable_Cleanup(w); }
};
}

// known name: sub_1403d0cb0 = TESQuest::EnsureQuestStarted (out flag: quest had to be started first)
extern "C" char sub_140a5fb50(VObj* vm /* src: GUESS (low) */, unsigned int callbackId /* src: GUESS (low) */, TESQuest* quest /* src: GUESS (high) */, unsigned int stage /* src: GUESS (medium) */) {
    char handled = 0;  // src: GUESS (low)
    char needsStart = 0;  // src: GUESS (low)
    if ((*(unsigned char*)&quest->data.flags & 1) != 0 || quest->eventID == -1) {
        if (quest->EnsureQuestStarted((unsigned char*)&needsStart, 0)) {
            int questId = quest->formID;  // src: GUESS (low)
            if (needsStart) {
                handled = 1;
                GameScript_QuestCallbackMgr_WaitForQuestStartImpl(GameScript_QuestCallbackMgr_pInstance, questId, handled, stage, callbackId, vm);  // src: GUESS (low)
            } else {
                GameScript_QuestCallbackMgr_WaitForQuestStage(GameScript_QuestCallbackMgr_pInstance, questId, stage, callbackId, vm);  // src: GUESS (low)
                handled = quest->SetStage((unsigned short)stage);  // src: GUESS (low)
                if (!handled)
                    sub_1409c66c0(GameScript_QuestCallbackMgr_pInstance, quest->formID, stage, callbackId);
            }
        }
    } else {
        // event-scoped quests may only be started by the story manager
        SkyrimScript_LogFormError((const TESForm*)quest, "attempting to start event scoped quest outside of story manager", (BSScript__IVirtualMachine*)vm, callbackId, 2);
    }
    if (uTraceStatusOfQuest_Papyrus == quest->formID) {
        char Buffer[1024];  // src: GUESS (low)
        const char* startNote = str_Empty_19;  // src: GUESS (low)
        if (needsStart)
            startNote = " (quest will be started first)";
        crt_sprintf_s_18990(Buffer, 0x400u, "Stage %u set%s", stage, startNote);  // src: GUESS (low)
        SkyrimScript_LogFormError((const TESForm*)quest, Buffer, (BSScript__IVirtualMachine*)vm, callbackId, 0);
    }
    if (!handled) {
        VarGuard g;  // src: GUESS (medium)
        g.w[0] = 5;
        g.w[1] = 0;
        ((BSScript__IVirtualMachine*)vm)->ReturnFromLatent(callbackId, g.w);
    }
    return 1;
}
