// name: Papyrus_Quest_SetObjectiveFailed  // src: EXE (Papyrus native registration "Quest"."SetObjectiveFailed")
// sub_140a5fa20: quest objective failure/notification handler (builds message, calls sub_1409cf6e0).
#include "types/TESQuestObjective.h"
#include "types/TESQuest.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;
struct TESQuest;
struct VObj;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* TESQuest_GetObjective(TESQuest* obj, int id);  // 1403cff90
extern "C" void BGSQuestObjective_SetState(void* p, int v);  // 14039b500
extern "C" int DAT_1420bccc0;

extern "C" void sub_140a5fa20(BSScript__Internal__VirtualMachine* apVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, TESQuest* apSelf /* name src: FO4_PDB */, int objectiveId /* src: GUESS (medium) */, char failed /* src: GUESS (medium) */) {
    char sbuffer[1024] /* name src: FO4_PDB */;  // name was: Buffer (GUESS medium) (message buffer passed to sprintf_s)
    TESQuestObjective* objective = (TESQuestObjective*)TESQuest_GetObjective(apSelf, objectiveId);  // src: GUESS (medium)
    if (!objective) {
        // Unknown objective: report it and stop.
        crt_sprintf_s_18990(sbuffer, 0x104, "unknown quest objective %d", objectiveId);
        SkyrimScript_LogFormError(apSelf, sbuffer, apVM, auiStackID, 2);
        return;
    }
    // Quest flag 0x2 suppresses notifications.
    if ((*(unsigned char*)&apSelf->data.flags & 2) != 0)
        return;
    if (failed) {
        unsigned char state = objective->flags;  // src: GUESS (medium)
        if ((unsigned char)(state - 2) <= 3u)
            goto LABEL_8;
        int newState = (state == 1) + 4;  // src: GUESS (low)
        BGSQuestObjective_SetState(objective, newState);
    } else {
        BGSQuestObjective_SetState(objective, 0);
    }
LABEL_8:
    if (uTraceStatusOfQuest_Papyrus == (int)apSelf->formID) {
        const char* failText = "not failed";  // src: GUESS (medium)
        if (failed)
            failText = "failed";
        crt_sprintf_s_18990(sbuffer, 0x400, "Objective %u %s", objectiveId, failText);
        SkyrimScript_LogFormError(apSelf, sbuffer, apVM, auiStackID, 0);
    }
}
