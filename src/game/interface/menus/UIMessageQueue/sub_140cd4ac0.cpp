// name: UIMessageQueue::ReleaseMenuSound  // src: GUESS (confidence: medium) (nulls-checks slot, calls vfunc[3] on the object, then stops audio via BSAudioManager::GetSingleton)
// sub_140cd4ac0: if (*a1) { (*a1)->vfunc[3](); sub_140ccd150(sub_140cca610(), 0x10, 0, 0, 0); }
#include "types/BSAudioManager.h"
#include "skd_ints.h"
struct BSAudioManager;

extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_ComposeMessage_cd150(BSAudioManager*, int, int, int, void*);  // 140ccd150

extern "C" void sub_140cd4ac0(s64* slot /* src: GUESS (low) */) {
    long long obj = *slot;  // src: GUESS (medium)
    if (obj) {
        // vtable slot 3 (offset 0x18); no vtable header is available yet
        (*(void (**)(void*))(*(char**)obj + 0x18))((void*)obj);
        // sub_140cca610 is BSAudioManager::GetSingleton
        BSAudioManager* audioManager = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high)
        BSAudioManager_ComposeMessage_cd150(audioManager, 0x10, 0, 0, 0);
    }
}
