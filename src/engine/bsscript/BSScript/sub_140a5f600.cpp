// name: Papyrus_Quest_IsObjectiveDisplayed  // src: EXE (Papyrus native registration "Quest"."IsObjectiveDisplayed")
// sub_140a5f600: validates a quest objective via lookup; on miss, formats an error and reports it.
#include "types/TESQuestObjective.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESQuest.h"
#include "types/TESForm.h"
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;

extern "C" void* TESQuest_GetObjective(TESQuest* a, int b);  // 1403cff90
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

extern "C" char sub_140a5f600(BSScript__Internal__VirtualMachine* obj /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */, TESQuest* table /* src: GUESS (medium) */, int objectiveId /* src: GUESS (medium) */) {
    TESQuestObjective* objective = (TESQuestObjective*)TESQuest_GetObjective(table, objectiveId);  // src: GUESS (medium)
    if (objective) {
        unsigned char objectiveState = objective->flags;  // src: GUESS (low)
        if (((unsigned char)(objectiveState - 1) & 0xF9) == 0 && objectiveState != 7)
            return 1;
    } else {
        char errorMsg[0x104];  // src: GUESS (medium)
        crt_sprintf_s_18990(errorMsg, 0x104u, "unknown quest objective %d", objectiveId);
        SkyrimScript_LogFormError(table, errorMsg, obj, index, 2);
    }
    return 0;
}
