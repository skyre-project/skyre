// name: MenuSystem_Shutdown  // src: GUESS (confidence: low) (thin wrapper: passes a global to one call, runs a cleanup call, then tail-returns another call's res)
// sub_140659e20: call sub_1411b48b0(global), sub_1405e8a50(), then tail-return sub_14055a0d0().
#include "types/BSMusicManager.h"
#include "global_names.h"  // global names
extern "C" BSMusicManager* DAT_1431a57a0;
extern "C" void fUnkSoundUpdate(void);  // 1405e8a50
extern "C" int sub_14055a0d0(void);

extern "C" int sub_140659e20(void) {
    g_pBSMusicManager->Update();
    fUnkSoundUpdate();
    return sub_14055a0d0();
}
