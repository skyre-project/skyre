// name: SetMenuMusicEnabled  // src: GUESS (confidence: low) (stores enable flag in a global byte; disable path fades out and releases a sound handle)
// sub_14095b0d0: sets byte_1420BB262 to a1 != 0 ? 1 : 0, calling sub_140cc9ee0 on the clear path (returns its bool).
#include "global_names.h"  // global names
extern "C" bool BSSoundHandle_FadeOutAndRelease(void* p, unsigned short v);  // 140cc9ee0
extern "C" char DAT_1420bb370[];
extern "C" unsigned short DAT_1420bb2d0;
extern "C" char DAT_1420bb262;

extern "C" bool sub_14095b0d0(char enable /* src: GUESS (medium) */) {
    bool fadeResult;  // src: GUESS (medium) result of BSSoundHandle::FadeOutAndRelease on the clear path
    if (enable) {
        g_ModManagerMenu_InitOrUpdateState_flag = 1;
    } else {
        fadeResult = BSSoundHandle_FadeOutAndRelease(hMainMenuMusicHandle, uMainMenuMusicFadeTimeMS_General);  // src: GUESS (low)
        g_ModManagerMenu_InitOrUpdateState_flag = 0;
    }
    return fadeResult;  // src: GUESS (low)
}
