// name: Setting_fMagicTrackingMultBall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab4f0 is the setting "fMagicTrackingMultBall")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab4f0[];

extern "C" void sub_141779070() {
    DestroySetting<GameSettings>(DAT_1420ab4f0);
}
