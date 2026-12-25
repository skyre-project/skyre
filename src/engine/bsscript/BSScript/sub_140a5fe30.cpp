// name: Papyrus_Quest_Stop  // src: EXE (Papyrus native registration "Quest"."Stop")
// sub_140a5fe30: if obj flag bit0 set, call sub_1403d0390; if global == obj->+0x14, call sub_1409cf6e0 with "Quest stopped"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/TESQuest.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;
struct TESQuest;
struct VObj;
extern "C" unsigned long long TESQuest_SetEnabled_d0390(TESQuest* obj, bool zero);  // 1403d0390
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" int DAT_1420bccc0;
extern "C" char DAT_1419b07a0[];

extern "C" void sub_140a5fe30(BSScript__Internal__VirtualMachine* obj /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */, TESQuest* form /* src: GUESS (medium) */) {
    // flag bit 0 at +0xdc marks the form as needing its pending update
    if (*(char*)&form->data.flags & 1)
        TESQuest_SetEnabled_d0390(form, 0);
    // compare the form's ID against the global; a match means the quest has stopped
    if (uTraceStatusOfQuest_Papyrus == form->formID)
        SkyrimScript_LogFormError(form, str_QuestStopped, obj, index, 0);
}
