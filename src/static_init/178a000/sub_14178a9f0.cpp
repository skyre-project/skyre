// name: Setting_fActionPointsSwitchWeapon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b60 is the setting "fActionPointsSwitchWeapon")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0b60[];

extern "C" void sub_14178a9f0() {
    DestroySetting<GameSettings>(DAT_1420b0b60);
}
