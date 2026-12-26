// name: Setting_fGunDecalCameraDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5fd0 is the setting "fGunDecalCameraDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5fd0[];

extern "C" void sub_141766e70() {
    DestroySetting<GameSettings>(DAT_1420a5fd0);
}
