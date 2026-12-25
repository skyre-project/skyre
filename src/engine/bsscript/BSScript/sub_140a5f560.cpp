// name: Papyrus_Quest_IsObjectiveCompleted  // src: EXE (Papyrus native registration "Quest"."IsObjectiveCompleted")
// sub_140a5f560: returns whether quest objective a4 is valid for a3; otherwise reports "unknown quest objective" via sub_1409cf6e0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESQuestObjective.h"
#include "types/TESQuest.h"
#include "types/TESForm.h"
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
extern "C" void* TESQuest_GetObjective(TESQuest* a, int b);  // 1403cff90
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" bool sub_140a5f560(BSScript__Internal__VirtualMachine* obj /* src: GUESS (low) */, unsigned index /* src: GUESS (low) */, TESQuest* container /* src: GUESS (low) */, int objectiveId /* src: GUESS (medium) */) {
    TESQuestObjective* objective = (TESQuestObjective*)TESQuest_GetObjective(container, objectiveId);  // src: GUESS (medium)
    if (objective)
        return (unsigned char)(objective->flags - 2) <= 1u;
    char Buffer[272];
    crt_sprintf_s_18990(Buffer, 0x104u, "unknown quest objective %d", objectiveId);
    SkyrimScript_LogFormError(container, Buffer, obj, index, 2);
    return false;
}
