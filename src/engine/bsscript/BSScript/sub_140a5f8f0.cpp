// name: Papyrus_Quest_SetObjectiveDisplayed  // src: EXE (Papyrus native registration "Quest"."SetObjectiveDisplayed")
// sub_140a5f8f0: quest objective lookup, formats a status/debug line and notifies via sub_1409cf6e0
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESQuestObjective.h"
#include "types/TESQuest.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
extern "C" void* TESQuest_GetObjective(TESQuest* a, int b);  // 1403cff90
extern "C" void BGSQuestObjective_SetState(void* a, int b);  // 14039b500
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" int DAT_1420bccc0;

extern "C" void sub_140a5f8f0(BSScript__Internal__VirtualMachine* apVM /* name src: FO4_PDB */, unsigned flags /* src: GUESS (low) */, TESQuest* apSelf /* name src: FO4_PDB */, int objectiveIndex /* src: GUESS (high) */, bool displayed /* src: GUESS (high) */, bool force /* src: GUESS (low) */) {
    char sbuffer[1024] /* name src: FO4_PDB */;  // name was: Buffer (GUESS low)
    TESQuestObjective* objective = (TESQuestObjective*)TESQuest_GetObjective(apSelf, objectiveIndex);  // src: GUESS (medium)
    if (!objective) {
        crt_sprintf_s_18990(sbuffer, 0x104, "unknown quest objective %d", objectiveIndex);
        SkyrimScript_LogFormError(apSelf, sbuffer, apVM, flags, 2);
        return;
    }
    // quest flag 0x2 at +0xDC suppresses display updates
    if ((*(unsigned char*)&apSelf->data.flags & 2) != 0)
        return;
    int updateMode;  // src: GUESS (low)
    if (!displayed) {
        updateMode = 0;
    } else {
        unsigned char objState = objective->flags;  // src: GUESS (low)
        if (((objState - 1) & 0xF9) != 0 || objState == 7 || force)
            updateMode = 1;
        else
            goto skip;
    }
    BGSQuestObjective_SetState(objective, updateMode);  // ObjectiveState::SetState
skip:
    if (uTraceStatusOfQuest_Papyrus == apSelf->formID) {
        const char* stateText = displayed ? "displayed" : "not displayed";  // src: GUESS (medium)
        crt_sprintf_s_18990(sbuffer, 0x400, "Objective %u %s", objectiveIndex, stateText);
        SkyrimScript_LogFormError(apSelf, sbuffer, apVM, flags, 0);
    }
}
