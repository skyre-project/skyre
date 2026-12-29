// name: BSSoundHandle::SetVolumeAndFrequency  // src: GUESS (confidence: low) (Guards on handle id != -1, then forwards the id and two floats to the audio manager via GetSingleton)
// sub_140cc9aa0: if (*a1 != -1) sub_140ccc330(sub_140cca610(a1), *a1, startSec, endSec)
#include "types/BSAudioManager.h"
#include <windows.h>

extern "C" unsigned long long BSAudioManager_GetSingleton_ca610(void*, long long);  // 140cca610

// Handle slot holds -1 when no sound is bound; nothing to do then.
extern "C" void sub_140cc9aa0(unsigned int* handle /* src: GUESS (medium) */, float startSec /* src: GUESS (low) */, float endSec /* src: GUESS (low) */) {
    unsigned int handleId = *handle;  // src: GUESS (medium)
    if (handleId != 0xFFFFFFFFu) {
        BSAudioManager* audioManager = (BSAudioManager*)(((unsigned long long (*)(void*))BSAudioManager_GetSingleton_ca610)(handle));  // src: GUESS (medium)
        audioManager->SetSoundPlaybackRange(handleId, startSec, endSec);
    }
}
