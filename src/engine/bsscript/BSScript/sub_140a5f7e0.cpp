// name: Papyrus_Quest_SetObjectiveCompleted  // src: EXE (Papyrus native registration "Quest"."SetObjectiveCompleted")
// sub_140a5f7e0: quest objective lookup, update and status message dispatch
#include "types/TESForm.h"
#include "types/TESQuest.h"
#include "types/TESQuestObjective.h"
#include <windows.h>
#include "global_names.h"
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
extern "C" void* TESQuest_GetObjective(TESQuest* a, int b);  // 1403cff90
extern "C" void BGSQuestObjective_SetState(void* a, int b);  // 14039b500
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" int DAT_1420bccc0;
extern "C" void sub_140a5f7e0(VObj* a1, unsigned a2, TESQuest* objective, int objectiveId, char completed);

extern "C" void sub_140a5f7e0(VObj* owner /* src: GUESS (low) */, unsigned targetId /* src: GUESS (low) */, TESQuest* objective /* src: GUESS (medium) */, int objectiveId /* src: GUESS (medium) */, char completed /* src: GUESS (medium) */) {
    char msg[1024];  // src: GUESS (medium)
    TESQuestObjective* objectiveRec = (TESQuestObjective*)TESQuest_GetObjective(objective, objectiveId);  // src: GUESS (medium)
    if (!objectiveRec) {
        // Lookup failed: report the unknown objective id instead.
        crt_sprintf_s_18990(msg, 0x104u, "unknown quest objective %d", objectiveId);
        SkyrimScript_LogFormError((const TESForm*)objective, msg, (BSScript__IVirtualMachine*)owner, targetId, 2);
        return;
    }
    if (completed) {
        unsigned char state = objectiveRec->flags;  // src: GUESS (low)
        // States 2..5 already count as done, so the state is left alone.
        if ((unsigned char)(state - 2) <= 3u)
            goto LABEL_7;
        int newState = (state == 1) + 2;  // src: GUESS (low)
        BGSQuestObjective_SetState(objectiveRec, newState);
    } else {
        BGSQuestObjective_SetState(objectiveRec, 0);
    }
LABEL_7:
    if (uTraceStatusOfQuest_Papyrus == (int)objective->formID) {
        const char* statusText = "not completed";  // src: GUESS (medium)
        if (completed)
            statusText = "completed";
        crt_sprintf_s_18990(msg, 0x400u, "Objective %u %s", objectiveId, statusText);
        SkyrimScript_LogFormError((const TESForm*)objective, msg, (BSScript__IVirtualMachine*)owner, targetId, 0);
    }
}
