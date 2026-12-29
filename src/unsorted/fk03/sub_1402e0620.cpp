// name: UIMessageQueue_ApplyPendingFlags  // src: GUESS (confidence: low) (conditionally sets flags +0xBA/+0xB6 on singleton, then tail-calls sub_1405f0a10 with nullptr)
// sub_1402e0620: sets flags on singleton DAT_1431df408 if +0xB5 is active and tail-calls sub_1405f0a10
#include "types/MenuTopicManager.h"
#include "global_names.h"  // global names

extern "C" char* DAT_1431df408;
extern "C" unsigned long long MenuTopicManager_SetLastSpeaker_f0a10(char* self, char* src);  // 1405f0a10

extern "C" unsigned long long sub_1402e0620() {
    if (((MenuTopicManager*)MenuTopicManager_pInstance)->waitingToAdvance != 0) {
        ((MenuTopicManager*)MenuTopicManager_pInstance)->canSkip = true;
        ((MenuTopicManager*)MenuTopicManager_pInstance)->advanceRequested = true;
    }
    return MenuTopicManager_SetLastSpeaker_f0a10(MenuTopicManager_pInstance, nullptr);
}
