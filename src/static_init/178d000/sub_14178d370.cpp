// name: Setting_fWeaponBloodFalloffThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2fc0 is the setting "fWeaponBloodFalloffThreshold")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2fc0[];

extern "C" void sub_14178d370() {
    DestroySetting<GameSettings>(DAT_1420b2fc0);
}
