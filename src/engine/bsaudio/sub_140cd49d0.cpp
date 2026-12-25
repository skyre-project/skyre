// name: BSAudio_StopAndQueueMessage  // src: GUESS (confidence: low) (calls vfunc+0x58true on the object, then queues it to BSAudioManager via QueueMessage with tag)
// sub_140cd49d0: if *a1 non-null, call its vfunc+0x58(true), then sub_140ccbd30(sub_140cca610(), *a1, a2, 0).
#include "types/BSISoundCategory.h"
#include "types/BSAudioManager.h"
#include "types/bsaudio.h"

extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_CategoryFade(BSAudioManager*, void*, unsigned short, int);  // 140ccbd30

extern "C" void sub_140cd49d0(BSAudio** slot /* src: GUESS (low) */, unsigned short tag /* src: GUESS (low) */) {
    BSISoundCategory* audio = (BSISoundCategory*)*slot;  // src: GUESS (medium)
    if (audio) {
        // vfunc slot 0x0B (+0x58) called with true before the manager call
        audio->SetCategoryMute(true);
        BSAudioManager* singleton = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (high)
        BSAudioManager_CategoryFade(singleton, *slot, tag, 0);
    }
}
