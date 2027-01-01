// name: Papyrus_Quest_Start  // src: EXE (Papyrus native registration "Quest"."Start")
// sub_140a5fd00: starts the quest. The script gets the answer at once, or when the quest has started.
#include "script_arguments.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/TESQuest.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;

struct VObj;
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" unsigned int GameScript_QuestCallbackMgr_WaitForQuestStartImpl(void* g, int id, unsigned char a3, int a4, int a5, void* refEntry);  // 1409c7f50
extern "C" void* DAT_1432590b0;
extern "C" int DAT_1420bccc0;

extern "C" char sub_140a5fd00(BSScript__Internal__VirtualMachine* obj /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (low) */, TESQuest* self /* src: GUESS (high) */) throw(...) {
    char dispatchEvent = 1;  // cleared when the quest start is reported to the VM (src: GUESS (low))
    char wasStarted = 0;  // out flag from EnsureQuestStarted (src: GUESS (low))
    bool startedFlag = false;  // src: GUESS (low)
    if (self->eventID != -1) {
        // event-scoped quests may only be started by the story manager
        SkyrimScript_LogFormError(self, "attempting to start event scoped quest outside of story manager", obj, stackId, 2);
    } else {
        if (self->EnsureQuestStarted((unsigned char*)&wasStarted, 0)) {
            startedFlag = true;
            if (wasStarted) {
                dispatchEvent = 0;
                GameScript_QuestCallbackMgr_WaitForQuestStartImpl(GameScript_QuestCallbackMgr_pInstance, self->formID, 0, 0, stackId, obj);
            }
        }
    }
    if (uTraceStatusOfQuest_Papyrus == self->formID)
        SkyrimScript_LogFormError(self, "Quest started", obj, stackId, 0);
    if (dispatchEvent) {
        obj->ReturnFromLatent(stackId, &script::Returned<bool>::Pack(startedFlag));
    }
    return 1;
}
