// name: FastTravel_ToggleFadeState  // src: GUESS (confidence: low) (atomically flips a global flag, calls a float-taking helper, tail-calls; sole caller is fast travel)
// sub_140783390: atomically toggles DAT_143245504 (0<->1), calls sub_14077d350 with a float, then tail-calls sub_1405f0730.
#include "types/ProcessLists.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct MenuTopicManager;
struct ProcessLists;

extern "C" long DAT_143245504;
extern "C" float DAT_143275608;
extern "C" ProcessLists* DAT_14219e570;
extern "C" MenuTopicManager* DAT_1431df408;

extern "C" void MenuTopicManager_UpdateSpeaker(void* p);  // 1405f0730

extern "C" void sub_140783390(void) {
    _InterlockedExchange(&ActorRelativeToPlayer_uiFront, 1 - ActorRelativeToPlayer_uiFront);
    ProcessLists_pInstance->DisableExcessDeadActors(appTimer_2);
    MenuTopicManager_UpdateSpeaker(MenuTopicManager_pInstance);
}
