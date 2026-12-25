// name: Papyrus_Quest_Reset  // src: EXE (Papyrus native registration "Quest"."Reset")
// sub_140a5f740: quest reset handler; syncs bit0/bit4 flags at +0xDC and emits "Quest reset" when the global matches +0x14.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSStoryTeller.h"
#include "types/TESQuest.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct VObj;
extern "C" void TESQuest_ResetQuest(TESQuest* p, unsigned x);  // 1403d1230
extern "C" void BGSStoryTeller_BeginShutDownQuest(void* g, void* p);  // 14053ab80
extern "C" void SkyrimScript_LogFormError(TESForm* item, void* a2, BSScript__Internal__VirtualMachine* obj, int a4, unsigned a5);  // 1409cf6e0
extern "C" BGSStoryTeller* DAT_1421a36e8;
extern "C" unsigned DAT_1420bccc0;

// sub_1403d1230 is TESQuest::ResetQuest; it runs first, then the flag sync below.
extern "C" void sub_140a5f740(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, int resetFlags /* src: GUESS (low) */, TESQuest* quest /* src: GUESS (medium) */) {
    TESQuest_ResetQuest(quest, resetFlags);
    char rawFlags = quest->data.flags;  // 16-bit flags word, read as char (src: GUESS (low))
    char bit0 = rawFlags & 1;  // src: GUESS (high)
    char bit4 = (rawFlags & 0x10) != 0;  // src: GUESS (high)
    if (bit0 != bit4) {
        // Start or shut down the quest in BGSStoryTeller to match bit4.
        if (bit4)
            BGSStoryTeller_pInstance->BeginStartUpQuest(quest);
        else
            BGSStoryTeller_BeginShutDownQuest(BGSStoryTeller_pInstance, quest);
    }
    if (uTraceStatusOfQuest_Papyrus == quest->formID)
        SkyrimScript_LogFormError(quest, "Quest reset", vm, resetFlags, 0);
}
