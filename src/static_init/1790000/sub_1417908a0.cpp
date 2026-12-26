// name: Setting_bDragonCameraTargetPlayer_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3eb0 is the setting "bDragonCameraTargetPlayer:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3eb0[];

extern "C" void sub_1417908a0() {
    DestroySetting<IniSettings>(DAT_1420b3eb0);
}
