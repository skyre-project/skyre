// name: Papyrus_Quest_CompleteQuest  // src: EXE (Papyrus native registration "Quest"."CompleteQuest")
// Quest-completed notifier: calls sub_1403d0630(a3,true); if DAT_1420bccc0 == a3->+0x14, calls sub_1409cf6e0 with "Quest completed".
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESQuest.h"
#include "global_names.h"  // global names

struct VObj;

extern "C" void SkyrimScript_LogFormError(TESForm* item, void* a2, BSScript__Internal__VirtualMachine* obj, int a4, unsigned a5);  // 1409cf6e0
extern "C" unsigned DAT_1420bccc0;
extern "C" char DAT_1418a70f8[];

extern "C" void sub_140a5f480(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int stackId /* src: GUESS (low) */, TESQuest* form /* src: GUESS (medium) */) {
    form->SetCompleted(true);
    if (uTraceStatusOfQuest_Papyrus == form->formID)  // compare against the watched quest's form ID
        SkyrimScript_LogFormError(form, str_QuestCompleted, self, (int)stackId, 0);
}
