// name: `anonymous namespace'::ShowQuestsFunctor  // src: LE_MAP (matched by the unique string "%s (%s) -- Stage %d")
// sub_140382880: prints one line of the console command ShowQuests: the quest's editor ID, whether it runs and its stage.
#include "script_console.h"
#include "types/TESQuest.h"
#include "global_names.h"  // global names

extern "C" unsigned short TESQuest_GetCurrentStage(TESQuest* quest);  // 1403d1220: TESQuest::GetCurrentStageID

namespace {
// Bits of QUEST_DATA::flags; src: GUESS (confidence: high) (the Papyrus function Quest.IsRunning tests the same two)
const unsigned char kQuestFlag_Enabled = 0x01;
const unsigned char kQuestFlag_StageWait = 0x80;

__forceinline bool IsRunning(const TESQuest* quest) {
    const unsigned char flags = (unsigned char)quest->data.flags;
    return (flags & kQuestFlag_Enabled) && !(flags & kQuestFlag_StageWait) && !quest->promoteTask;
}
}

extern "C" int sub_140382880(TESQuest* quest) {
    if (quest) {
        const bool running = IsRunning(quest);  // src: GUESS (high)
        ConsoleLog* console = g_pConsoleLog;  // src: GUESS (high)
        const int stage = TESQuest_GetCurrentStage(quest);  // src: GUESS (high)
        ConsoleLog_PrintLine(console, "%s (%s) -- Stage %d", quest->GetFormEditorID(), running ? "On" : "Off", stage);
    }
    return console::kForEach_Continue;
}
