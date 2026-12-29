// name: SetMenuMusicEnabled  // src: GUESS (confidence: medium) (sets the flag main menu checks before playing music; off fades the music out; fed by bMusicOn:CreationsMenu)
// sub_14095b0d0: sets byte_1420BB262 to a1 != 0 ? 1 : 0, calling sub_140cc9ee0 on the clear path (result discarded).
#include "global_names.h"  // global names
extern "C" bool BSSoundHandle_FadeOutAndRelease(void* p, unsigned short v);  // 140cc9ee0
extern "C" char DAT_1420bb370[];
extern "C" unsigned short DAT_1420bb2d0;
extern "C" char DAT_1420bb262;

// body: MUDCRAB (unmapped/support/Obj95b0d0.cpp)
extern "C" void sub_14095b0d0(char enable /* src: GUESS (medium) */) {
    if (enable == 0) {
        BSSoundHandle_FadeOutAndRelease(hMainMenuMusicHandle, uMainMenuMusicFadeTimeMS_General);  // src: GUESS (low)
        g_ModManagerMenu_InitOrUpdateState_flag = 0;
        return;
    }
    g_ModManagerMenu_InitOrUpdateState_flag = 1;
}
