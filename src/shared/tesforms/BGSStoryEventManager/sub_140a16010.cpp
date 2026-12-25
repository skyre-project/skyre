// name: Papyrus_Keyword_SendStoryEventAndWait  // src: EXE (Papyrus native registration "Keyword"."SendStoryEventAndWait", a latent function)
// sub_140a16010: sends a script event with this keyword to the Story Manager; the script goes on when the quests that the event
// starts have started, and learns whether there was one.
#include "bsscript_variable.h"
#include "types/BGSKeyword.h"
#include "types/BGSLocation.h"
#include "types/BGSStoryEventManager.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// BGSScriptEvent, filled by sub_1405303c0; src: SHAPE (only its size is needed here)
struct Struct_140a16010_scriptEvent {
    unsigned long long unk00[4];
};
static_assert(sizeof(Struct_140a16010_scriptEvent) == 0x20, "Struct_140a16010_scriptEvent layout");

// The story teller (BGSStoryTeller); src: SHAPE
struct Struct_140a16010_storyTeller {
    unsigned char _pad_0[0xA0];
    bool startUpQuestsDone;  // A0  // src: GUESS (confidence: high) (the text of the message below)
};

const int kSeverity_Error = 2;  // BSScript::ErrorLogger::Severity::kError
const unsigned long long kVariableType_Bool = 5;  // BSScript::TypeInfo::RawType::kBool

struct Result {
    ScriptVariable variable;
    __forceinline explicit Result(bool value) : variable{kVariableType_Bool, value} {}
    __forceinline ~Result() { BSScript_Variable_Cleanup(&variable); }
};
}

extern "C" const Struct_140a16010_storyTeller* DAT_1421a36e8;  // BGSStoryTeller::GetSingleton()
extern "C" void* DAT_1432590b0;  // the scripts that wait for a story event
extern "C" unsigned int DAT_1420b3a6c;  // the event type "script event"
extern "C" BGSStoryEventManager* BGSStoryEventManager_func();  // 14036dc90: BGSStoryEventManager::GetSingleton
extern "C" void* BGSScriptEvent_ctor(Struct_140a16010_scriptEvent* event, BGSKeyword* keyword, BGSLocation* location, TESObjectREFR* reference1, TESObjectREFR* reference2, int value1, int value2);  // 1405303c0: BGSScriptEvent::BGSScriptEvent
extern "C" unsigned int sub_1409c81a0(void* waiting, unsigned int eventID, unsigned int stackID, BSScript__IVirtualMachine* vm);

extern "C" bool sub_140a16010(BSScript__IVirtualMachine* vm /* src: GUESS (high) */, unsigned int stackID /* src: GUESS (high) */, BGSKeyword* keyword /* src: GUESS (high) */, BGSLocation* location /* src: GUESS (high) */,
                              TESObjectREFR* reference1 /* src: GUESS (high) */, TESObjectREFR* reference2 /* src: GUESS (high) */, int value1 /* src: GUESS (high) */, int value2 /* src: GUESS (high) */) {
    if (!BGSStoryTeller_pInstance->startUpQuestsDone) {
        vm->PostErrorToLogger_2("Cannot SendStoryEvent before start up quests have been initialized.", stackID, kSeverity_Error);
        Result started(false);
        vm->ReturnFromLatent(stackID, &started.variable);
        return true;
    }
    Struct_140a16010_scriptEvent event;  // src: GUESS (high)
    BGSScriptEvent_ctor(&event, keyword, location, reference1, reference2, value1, value2);
    const unsigned int eventID = BGSStoryEventManager_func()->AddEvent_Impl(BGSScriptEvent_uiIndex, &event);  // src: GUESS (high)
    sub_1409c81a0(GameScript_QuestCallbackMgr_pInstance, eventID, stackID, vm);
    return true;
}
