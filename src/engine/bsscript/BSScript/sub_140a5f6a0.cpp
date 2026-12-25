// name: Papyrus_Quest_IsObjectiveFailed  // src: EXE (Papyrus native registration "Quest"."IsObjectiveFailed")
// sub_140a5f6a0: looks up quest objective kind (type 4 or 5 => true); otherwise logs "unknown quest objective %d" and forwards to sub_1409cf6e0.
#include "types/TESQuestObjective.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESQuest.h"
#include "types/TESForm.h"
struct BSScript__IVirtualMachine;
struct TESForm;
struct TESQuest;
struct VObj;
extern "C" void* TESQuest_GetObjective(TESQuest* a, int b);  // 1403cff90
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

extern "C" bool sub_140a5f6a0(BSScript__Internal__VirtualMachine* obj /* src: GUESS (medium) */, unsigned int extra /* src: GUESS (low) */, TESQuest* item /* src: GUESS (medium) */, int id /* src: GUESS (medium) */) {
    TESQuestObjective* objectiveEntry = (TESQuestObjective*)TESQuest_GetObjective(item, id);  // src: GUESS (medium) lookup result record
    if (objectiveEntry)
        return (unsigned char)(objectiveEntry->flags - 4) <= 1u;
    char Buffer[272];  // src: GUESS (low) message buffer; 0x104 bytes passed as the format capacity
    crt_sprintf_s_18990(Buffer, 0x104u, "unknown quest objective %d", id);
    SkyrimScript_LogFormError(item, Buffer, obj, extra, 2);
    return false;
}
