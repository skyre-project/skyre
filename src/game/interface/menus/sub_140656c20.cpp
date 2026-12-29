// name: MenuSystem_InitSequence  // src: GUESS (confidence: low) (calls a global object, runs a setup step, then tail-returns another call; no strings or names to pin)
// sub_140656c20: calls sub_1411b48b0(DAT_1431a57a0), sub_1405e8a50(), then tail-returns sub_14055a0d0().
#include "types/BSMusicManager.h"
#include "global_names.h"  // global names
extern "C" BSMusicManager* DAT_1431a57a0;
extern "C" void fUnkSoundUpdate();  // 1405e8a50
extern "C" int sub_14055a0d0();
extern "C" int sub_140656c20() {
    g_pBSMusicManager->Update();
    fUnkSoundUpdate();
    return sub_14055a0d0();
}
