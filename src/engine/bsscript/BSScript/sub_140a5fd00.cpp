// name: Papyrus_Quest_Start  // src: EXE (Papyrus native registration "Quest"."Start")
// sub_140a5fd00: starts event-scoped quest; dispatches vtable 0x158 with a 2-slot variant on success.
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
struct Variant;

extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" unsigned int GameScript_QuestCallbackMgr_WaitForQuestStartImpl(void* g, int id, unsigned char a3, int a4, int a5, void* refEntry);  // 1409c7f50
extern "C" void* DAT_1432590b0;
extern "C" int DAT_1420bccc0;

namespace {
struct VarGuard {
    unsigned long long* p;
    ~VarGuard() { BSScript_Variable_Cleanup(p); }
};
}

extern "C" char sub_140a5fd00(BSScript__Internal__VirtualMachine* obj /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (low) */, TESQuest* self /* src: GUESS (high) */) {
    char dispatchEvent = 1;  // cleared when the quest start is reported to the VM (src: GUESS (low))
    char wasStarted = 0;  // out flag from EnsureQuestStarted (src: GUESS (low))
    s64 startedFlag;  // src: GUESS (low)
    if (self->eventID == -1) {
        startedFlag = 0;
        if (self->EnsureQuestStarted((unsigned char*)&wasStarted, 0)) {
            startedFlag = 1;
            if (wasStarted) {
                dispatchEvent = 0;
                GameScript_QuestCallbackMgr_WaitForQuestStartImpl(GameScript_QuestCallbackMgr_pInstance, self->formID, 0, 0, stackId, obj);
            }
        }
    } else {
        // event-scoped quests may only be started by the story manager
        SkyrimScript_LogFormError(self, "attempting to start event scoped quest outside of story manager", obj, stackId, 2);
        startedFlag = 0;
    }
    if (uTraceStatusOfQuest_Papyrus == self->formID)
        SkyrimScript_LogFormError(self, "Quest started", obj, stackId, 0);
    if (dispatchEvent) {
        u64 typeTag = 0;  // src: GUESS (low)
        *(unsigned*)&typeTag = 5;
        unsigned long long varArgs[6];  // src: GUESS (low)
        varArgs[0] = typeTag;
        varArgs[1] = startedFlag;
        VarGuard guard = {varArgs};  // src: GUESS (low)
        obj->ReturnFromLatent(stackId, varArgs);
    }
    return 1;
}
