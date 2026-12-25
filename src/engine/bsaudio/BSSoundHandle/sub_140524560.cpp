// name: `anonymous namespace'::EndSoundsIfPlaying  // src: FO4_PDB (`anonymous namespace'::EndSoundsIfPlaying, Diaphora partial match (Same rare KOKA hash, ratio 0.851), agrees with candidate rank 1)
#include "global_names.h"  // global names
extern "C" bool BSSoundHandle_IsPlaying(void* p);  // 140cc96e0
extern "C" bool BSSoundHandle_FadeOutAndRelease(void* p, unsigned short v);  // 140cc9ee0
extern "C" unsigned int BSAudioUtil_ClampFadeTimeSeconds(float x);  // 140cd4860
extern "C" char DAT_1420b3638[];
extern "C" char DAT_1420b3648[];
extern "C" float DAT_1420b35e0;

// Conditionally refreshes two flag-guarded globals via sub_140cd4860/sub_140cc9ee0.
extern "C" bool sub_140524560() {
    if (BSSoundHandle_IsPlaying(hAWSound)) {
        unsigned short level = BSAudioUtil_ClampFadeTimeSeconds(fWaterAudioFadeOutSeconds_Audio);  // src: GUESS (low)
        BSSoundHandle_FadeOutAndRelease(hAWSound, level);
    }
    bool wasPlaying = BSSoundHandle_IsPlaying(hAWSound2D);  // src: GUESS (medium)
    if (wasPlaying) {
        unsigned short level2 = BSAudioUtil_ClampFadeTimeSeconds(fWaterAudioFadeOutSeconds_Audio);  // src: GUESS (low)
        return BSSoundHandle_FadeOutAndRelease(hAWSound2D, level2);
    }
    return wasPlaying;  // src: GUESS (low)
}
